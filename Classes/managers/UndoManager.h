#ifndef UNDO_MANAGER_H
#define UNDO_MANAGER_H
#include "models/UndoModel.h"

class UndoManager {
public:

    UndoManager(UndoModel& undoModel) {
        _undoModel = undoModel;
    }

    void recordUndoState(const UndoCardState& state) {
        // 追加操作快照到历史
        _undoModel.record(state);
    }

    bool undo(UndoCardState& outState) {
        // 回退操作
        return _undoModel.undo(outState);
    }

    bool canUndo() const {
		// 检查是否有可回退的操作
        return _undoModel.canUndo();
    }

    int getUndoSize() {
		// 获取撤销操作的数量
        return _undoModel.getSize();
    }

private:
    UndoModel _undoModel;
};
#endif