# Function: `StopTimer`

> **Qualified Name:** `CTask::StopTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccf34` |
| **Signature** | `void StopTimer(CTask * this, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4ccf34` .. `0x4ccf37` |

## Function Metadata

**Comment:**

Task.h:227
DWARF DIE: 54a724
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopTimer(CTask * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccf34
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void StopTimer(CTask * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* Task.h:227
   DWARF DIE: 54a724
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopTimer(CTask * this, CEvent * pEvent) */

void __thiscall CTask::StopTimer(CTask *this,CEvent *pEvent)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccf34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTask * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccf34 | — |
| stmt_0 | StmtNode | return | 0x4ccf34 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccf34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf34\n0x4ccf34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccf34 | 0x4ccf34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf34\n0x4ccf37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccf34 | 0x4ccf37 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 323 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ce0` | — | — | INDIRECTION | No | Yes |
| `0x8b5258` | — | — | DATA | No | Yes |
| `0x92b838` | — | — | DATA | No | Yes |
| `0x92bd18` | — | — | DATA | No | Yes |
| `0x92bd80` | — | — | DATA | No | Yes |
| `0x92bdf8` | — | — | DATA | No | Yes |
| `0x92be88` | — | — | DATA | No | Yes |
| `0x92bf90` | — | — | DATA | No | Yes |
| `0x92bff8` | — | — | DATA | No | Yes |
| `0x92c1b0` | — | — | DATA | No | Yes |
| `0x92c140` | — | — | DATA | No | Yes |
| `0x92c060` | — | — | DATA | No | Yes |
| `0x92c220` | — | — | DATA | No | Yes |
| `0x92c0d0` | — | — | DATA | No | Yes |
| `0x92c290` | — | — | DATA | No | Yes |
| `0x92c308` | — | — | DATA | No | Yes |
| `0x92eb98` | — | — | DATA | No | Yes |
| `0x92eca0` | — | — | DATA | No | Yes |
| `0x92ec28` | — | — | DATA | No | Yes |
| `0x92ed18` | — | — | DATA | No | Yes |
| `0x9318f0` | — | — | DATA | No | Yes |
| `0x931980` | — | — | DATA | No | Yes |
| `0x9319f8` | — | — | DATA | No | Yes |
| `0x931a70` | — | — | DATA | No | Yes |
| `0x931ae8` | — | — | DATA | No | Yes |
| `0x931b60` | — | — | DATA | No | Yes |
| `0x931260` | — | — | DATA | No | Yes |
| `0x9312d0` | — | — | DATA | No | Yes |
| `0x931340` | — | — | DATA | No | Yes |
| `0x9313b0` | — | — | DATA | No | Yes |
| `0x931420` | — | — | DATA | No | Yes |
| `0x931490` | — | — | DATA | No | Yes |
| `0x931500` | — | — | DATA | No | Yes |
| `0x931570` | — | — | DATA | No | Yes |
| `0x9315e0` | — | — | DATA | No | Yes |
| `0x931650` | — | — | DATA | No | Yes |
| `0x9316c0` | — | — | DATA | No | Yes |
| `0x931730` | — | — | DATA | No | Yes |
| `0x9317a0` | — | — | DATA | No | Yes |
| `0x931810` | — | — | DATA | No | Yes |
| `0x931880` | — | — | DATA | No | Yes |
| `0x932860` | — | — | DATA | No | Yes |
| `0x933418` | — | — | DATA | No | Yes |
| `0x933550` | — | — | DATA | No | Yes |
| `0x933838` | — | — | DATA | No | Yes |
| `0x934438` | — | — | DATA | No | Yes |
| `0x935d38` | — | — | DATA | No | Yes |
| `0x935db0` | — | — | DATA | No | Yes |
| `0x935e28` | — | — | DATA | No | Yes |
| `0x936c50` | — | — | DATA | No | Yes |
| `0x937938` | — | — | DATA | No | Yes |
| `0x937ff0` | — | — | DATA | No | Yes |
| `0x9383b0` | — | — | DATA | No | Yes |
| `0x938448` | — | — | DATA | No | Yes |
| `0x9387b0` | — | — | DATA | No | Yes |
| `0x938f48` | — | — | DATA | No | Yes |
| `0x939bd8` | — | — | DATA | No | Yes |
| `0x939c50` | — | — | DATA | No | Yes |
| `0x939ce8` | — | — | DATA | No | Yes |
| `0x93a1b0` | — | — | DATA | No | Yes |
| `0x93a830` | — | — | DATA | No | Yes |
| `0x93ace0` | — | — | DATA | No | Yes |
| `0x93adb0` | — | — | DATA | No | Yes |
| `0x93aff8` | — | — | DATA | No | Yes |
| `0x93b3c0` | — | — | DATA | No | Yes |
| `0x93b358` | — | — | DATA | No | Yes |
| `0x93b428` | — | — | DATA | No | Yes |
| `0x93b6a0` | — | — | DATA | No | Yes |
| `0x93b718` | — | — | DATA | No | Yes |
| `0x933470` | — | — | DATA | No | Yes |
| `0x9334d8` | — | — | DATA | No | Yes |
| `0x9335b8` | — | — | DATA | No | Yes |
| `0x933620` | — | — | DATA | No | Yes |
| `0x933688` | — | — | DATA | No | Yes |
| `0x9336f0` | — | — | DATA | No | Yes |
| `0x933758` | — | — | DATA | No | Yes |
| `0x9337c0` | — | — | DATA | No | Yes |
| `0x9338a0` | — | — | DATA | No | Yes |
| `0x933908` | — | — | DATA | No | Yes |
| `0x933970` | — | — | DATA | No | Yes |
| `0x9339d8` | — | — | DATA | No | Yes |
| `0x933a40` | — | — | DATA | No | Yes |
| `0x933aa8` | — | — | DATA | No | Yes |
| `0x933b10` | — | — | DATA | No | Yes |
| `0x933b78` | — | — | DATA | No | Yes |
| `0x933be0` | — | — | DATA | No | Yes |
| `0x933c48` | — | — | DATA | No | Yes |
| `0x933cc0` | — | — | DATA | No | Yes |
| `0x933d38` | — | — | DATA | No | Yes |
| `0x933db0` | — | — | DATA | No | Yes |
| `0x933e28` | — | — | DATA | No | Yes |
| `0x933ea0` | — | — | DATA | No | Yes |
| `0x933f08` | — | — | DATA | No | Yes |
| `0x933f80` | — | — | DATA | No | Yes |
| `0x933ff8` | — | — | DATA | No | Yes |
| `0x934070` | — | — | DATA | No | Yes |
| `0x9340e8` | — | — | DATA | No | Yes |
| `0x934160` | — | — | DATA | No | Yes |
| `0x9341d8` | — | — | DATA | No | Yes |
| `0x934240` | — | — | DATA | No | Yes |
| `0x9342b8` | — | — | DATA | No | Yes |
| `0x934330` | — | — | DATA | No | Yes |
| `0x9344a0` | — | — | DATA | No | Yes |
| `0x934508` | — | — | DATA | No | Yes |
| `0x934570` | — | — | DATA | No | Yes |
| `0x9345d8` | — | — | DATA | No | Yes |
| `0x934640` | — | — | DATA | No | Yes |
| `0x9346a8` | — | — | DATA | No | Yes |
| `0x934720` | — | — | DATA | No | Yes |
| `0x934788` | — | — | DATA | No | Yes |
| `0x9347f0` | — | — | DATA | No | Yes |
| `0x934868` | — | — | DATA | No | Yes |
| `0x9348d0` | — | — | DATA | No | Yes |
| `0x934938` | — | — | DATA | No | Yes |
| `0x9349a0` | — | — | DATA | No | Yes |
| `0x934a08` | — | — | DATA | No | Yes |
| `0x934a70` | — | — | DATA | No | Yes |
| `0x934ae8` | — | — | DATA | No | Yes |
| `0x934b60` | — | — | DATA | No | Yes |
| `0x934bd8` | — | — | DATA | No | Yes |
| `0x934c50` | — | — | DATA | No | Yes |
| `0x934cb8` | — | — | DATA | No | Yes |
| `0x934d30` | — | — | DATA | No | Yes |
| `0x934da8` | — | — | DATA | No | Yes |
| `0x934e20` | — | — | DATA | No | Yes |
| `0x934e98` | — | — | DATA | No | Yes |
| `0x934f10` | — | — | DATA | No | Yes |
| `0x934f88` | — | — | DATA | No | Yes |
| `0x935000` | — | — | DATA | No | Yes |
| `0x935078` | — | — | DATA | No | Yes |
| `0x9350e0` | — | — | DATA | No | Yes |
| `0x935148` | — | — | DATA | No | Yes |
| `0x9351c0` | — | — | DATA | No | Yes |
| `0x935238` | — | — | DATA | No | Yes |
| `0x9352b0` | — | — | DATA | No | Yes |
| `0x935328` | — | — | DATA | No | Yes |
| `0x9353a0` | — | — | DATA | No | Yes |
| `0x935418` | — | — | DATA | No | Yes |
| `0x935490` | — | — | DATA | No | Yes |
| `0x9354f8` | — | — | DATA | No | Yes |
| `0x935560` | — | — | DATA | No | Yes |
| `0x9355d0` | — | — | DATA | No | Yes |
| `0x935640` | — | — | DATA | No | Yes |
| `0x9356b0` | — | — | DATA | No | Yes |
| `0x935718` | — | — | DATA | No | Yes |
| `0x935780` | — | — | DATA | No | Yes |
| `0x9357f8` | — | — | DATA | No | Yes |
| `0x935870` | — | — | DATA | No | Yes |
| `0x9358e8` | — | — | DATA | No | Yes |
| `0x935960` | — | — | DATA | No | Yes |
| `0x9359d8` | — | — | DATA | No | Yes |
| `0x935a40` | — | — | DATA | No | Yes |
| `0x935ab8` | — | — | DATA | No | Yes |
| `0x935b20` | — | — | DATA | No | Yes |
| `0x935b98` | — | — | DATA | No | Yes |
| `0x935c00` | — | — | DATA | No | Yes |
| `0x935c68` | — | — | DATA | No | Yes |
| `0x935cd0` | — | — | DATA | No | Yes |
| `0x935ea8` | — | — | DATA | No | Yes |
| `0x935f28` | — | — | DATA | No | Yes |
| `0x935fa8` | — | — | DATA | No | Yes |
| `0x936028` | — | — | DATA | No | Yes |
| `0x9360a8` | — | — | DATA | No | Yes |
| `0x936218` | — | — | DATA | No | Yes |
| `0x936290` | — | — | DATA | No | Yes |
| `0x936308` | — | — | DATA | No | Yes |
| `0x936380` | — | — | DATA | No | Yes |
| `0x9363f8` | — | — | DATA | No | Yes |
| `0x936470` | — | — | DATA | No | Yes |
| `0x9364e8` | — | — | DATA | No | Yes |
| `0x936560` | — | — | DATA | No | Yes |
| `0x9365d8` | — | — | DATA | No | Yes |
| `0x936650` | — | — | DATA | No | Yes |
| `0x9366b8` | — | — | DATA | No | Yes |
| `0x936748` | — | — | DATA | No | Yes |
| `0x9367d8` | — | — | DATA | No | Yes |
| `0x936868` | — | — | DATA | No | Yes |
| `0x9368f8` | — | — | DATA | No | Yes |
| `0x936970` | — | — | DATA | No | Yes |
| `0x9369e8` | — | — | DATA | No | Yes |
| `0x936a60` | — | — | DATA | No | Yes |
| `0x936ac8` | — | — | DATA | No | Yes |
| `0x936b40` | — | — | DATA | No | Yes |
| `0x936cc8` | — | — | DATA | No | Yes |
| `0x936d30` | — | — | DATA | No | Yes |
| `0x936d98` | — | — | DATA | No | Yes |
| `0x936e00` | — | — | DATA | No | Yes |
| `0x936e68` | — | — | DATA | No | Yes |
| `0x936ed0` | — | — | DATA | No | Yes |
| `0x936f38` | — | — | DATA | No | Yes |
| `0x936fa0` | — | — | DATA | No | Yes |
| `0x937008` | — | — | DATA | No | Yes |
| `0x937070` | — | — | DATA | No | Yes |
| `0x9370d8` | — | — | DATA | No | Yes |
| `0x937140` | — | — | DATA | No | Yes |
| `0x9371a8` | — | — | DATA | No | Yes |
| `0x937210` | — | — | DATA | No | Yes |
| `0x937278` | — | — | DATA | No | Yes |
| `0x9372e0` | — | — | DATA | No | Yes |
| `0x937348` | — | — | DATA | No | Yes |
| `0x9373b0` | — | — | DATA | No | Yes |
| `0x937418` | — | — | DATA | No | Yes |
| `0x937480` | — | — | DATA | No | Yes |
| `0x9374e8` | — | — | DATA | No | Yes |
| `0x937560` | — | — | DATA | No | Yes |
| `0x9375d8` | — | — | DATA | No | Yes |
| `0x937640` | — | — | DATA | No | Yes |
| `0x9376a8` | — | — | DATA | No | Yes |
| `0x937710` | — | — | DATA | No | Yes |
| `0x937788` | — | — | DATA | No | Yes |
| `0x937800` | — | — | DATA | No | Yes |
| `0x937868` | — | — | DATA | No | Yes |
| `0x9378d0` | — | — | DATA | No | Yes |
| `0x9379a0` | — | — | DATA | No | Yes |
| `0x937a08` | — | — | DATA | No | Yes |
| `0x937a80` | — | — | DATA | No | Yes |
| `0x937ae8` | — | — | DATA | No | Yes |
| `0x937b60` | — | — | DATA | No | Yes |
| `0x937bd8` | — | — | DATA | No | Yes |
| `0x937c40` | — | — | DATA | No | Yes |
| `0x937ca8` | — | — | DATA | No | Yes |
| `0x937d20` | — | — | DATA | No | Yes |
| `0x937d98` | — | — | DATA | No | Yes |
| `0x937e10` | — | — | DATA | No | Yes |
| `0x937e88` | — | — | DATA | No | Yes |
| `0x937f00` | — | — | DATA | No | Yes |
| `0x937f78` | — | — | DATA | No | Yes |
| `0x938058` | — | — | DATA | No | Yes |
| `0x9380d0` | — | — | DATA | No | Yes |
| `0x938148` | — | — | DATA | No | Yes |
| `0x9381c0` | — | — | DATA | No | Yes |
| `0x938238` | — | — | DATA | No | Yes |
| `0x9382c0` | — | — | DATA | No | Yes |
| `0x938338` | — | — | DATA | No | Yes |
| `0x9384e0` | — | — | DATA | No | Yes |
| `0x938558` | — | — | DATA | No | Yes |
| `0x9385d0` | — | — | DATA | No | Yes |
| `0x938648` | — | — | DATA | No | Yes |
| `0x9386c0` | — | — | DATA | No | Yes |
| `0x938738` | — | — | DATA | No | Yes |
| `0x938830` | — | — | DATA | No | Yes |
| `0x9388a8` | — | — | DATA | No | Yes |
| `0x938910` | — | — | DATA | No | Yes |
| `0x938988` | — | — | DATA | No | Yes |
| `0x938a00` | — | — | DATA | No | Yes |
| `0x938a78` | — | — | DATA | No | Yes |
| `0x938af0` | — | — | DATA | No | Yes |
| `0x938b58` | — | — | DATA | No | Yes |
| `0x938bd0` | — | — | DATA | No | Yes |
| `0x938c48` | — | — | DATA | No | Yes |
| `0x938cb0` | — | — | DATA | No | Yes |
| `0x938d28` | — | — | DATA | No | Yes |
| `0x938da0` | — | — | DATA | No | Yes |
| `0x938fb0` | — | — | DATA | No | Yes |
| `0x939018` | — | — | DATA | No | Yes |
| `0x939080` | — | — | DATA | No | Yes |
| `0x939170` | — | — | DATA | No | Yes |
| `0x9391e8` | — | — | DATA | No | Yes |
| `0x939260` | — | — | DATA | No | Yes |
| `0x939350` | — | — | DATA | No | Yes |
| `0x9393e8` | — | — | DATA | No | Yes |
| `0x939460` | — | — | DATA | No | Yes |
| `0x9394d8` | — | — | DATA | No | Yes |
| `0x939570` | — | — | DATA | No | Yes |
| `0x9395e8` | — | — | DATA | No | Yes |
| `0x939660` | — | — | DATA | No | Yes |
| `0x9396d8` | — | — | DATA | No | Yes |
| `0x939750` | — | — | DATA | No | Yes |
| `0x9397c8` | — | — | DATA | No | Yes |
| `0x939830` | — | — | DATA | No | Yes |
| `0x9398a8` | — | — | DATA | No | Yes |
| `0x939920` | — | — | DATA | No | Yes |
| `0x9399b8` | — | — | DATA | No | Yes |
| `0x939a50` | — | — | DATA | No | Yes |
| `0x939ae8` | — | — | DATA | No | Yes |
| `0x939d60` | — | — | DATA | No | Yes |
| `0x939dd8` | — | — | DATA | No | Yes |
| `0x939e70` | — | — | DATA | No | Yes |
| `0x939ee8` | — | — | DATA | No | Yes |
| `0x939f60` | — | — | DATA | No | Yes |
| `0x939fd8` | — | — | DATA | No | Yes |
| `0x93a040` | — | — | DATA | No | Yes |
| `0x93a0a8` | — | — | DATA | No | Yes |
| `0x93a218` | — | — | DATA | No | Yes |
| `0x93a290` | — | — | DATA | No | Yes |
| `0x93a2f8` | — | — | DATA | No | Yes |
| `0x93a370` | — | — | DATA | No | Yes |
| `0x93a3e8` | — | — | DATA | No | Yes |
| `0x93a460` | — | — | DATA | No | Yes |
| `0x93a4c8` | — | — | DATA | No | Yes |
| `0x93a530` | — | — | DATA | No | Yes |
| `0x93a5a8` | — | — | DATA | No | Yes |
| `0x93a610` | — | — | DATA | No | Yes |
| `0x93a688` | — | — | DATA | No | Yes |
| `0x93a6f0` | — | — | DATA | No | Yes |
| `0x93a758` | — | — | DATA | No | Yes |
| `0x93a8c0` | — | — | DATA | No | Yes |
| `0x93a950` | — | — | DATA | No | Yes |
| `0x93a9e0` | — | — | DATA | No | Yes |
| `0x93aa70` | — | — | DATA | No | Yes |
| `0x93aae8` | — | — | DATA | No | Yes |
| `0x93ab78` | — | — | DATA | No | Yes |
| `0x93abf0` | — | — | DATA | No | Yes |
| `0x93ac68` | — | — | DATA | No | Yes |
| `0x93ad48` | — | — | DATA | No | Yes |
| `0x93ae18` | — | — | DATA | No | Yes |
| `0x93ae90` | — | — | DATA | No | Yes |
| `0x93af08` | — | — | DATA | No | Yes |
| `0x93af80` | — | — | DATA | No | Yes |
| `0x93b060` | — | — | DATA | No | Yes |
| `0x93b0c8` | — | — | DATA | No | Yes |
| `0x93b140` | — | — | DATA | No | Yes |
| `0x93b1a8` | — | — | DATA | No | Yes |
| `0x93b210` | — | — | DATA | No | Yes |
| `0x93b288` | — | — | DATA | No | Yes |
| `0x93b2f0` | — | — | DATA | No | Yes |
| `0x93b4a0` | — | — | DATA | No | Yes |
| `0x93b518` | — | — | DATA | No | Yes |
| `0x93b590` | — | — | DATA | No | Yes |
| `0x93b790` | — | — | DATA | No | Yes |
| `0x93b808` | — | — | DATA | No | Yes |
| `0x93b880` | — | — | DATA | No | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
