# Function: `SetOffsetPos`

> **Qualified Name:** `FxSystem_c::SetOffsetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f67c` |
| **Signature** | `void SetOffsetPos(FxSystem_c * this, RwV3d * pos)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x53f67c` .. `0x53f69f` |

## Function Metadata

**Comment:**

fxSystem.cpp:670
DWARF DIE: 78d51d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetOffsetPos(FxSystem_c * this, RwV3d * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f67c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetOffsetPos(FxSystem_c * this, RwV3d * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:670
   DWARF DIE: 78d51d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetOffsetPos(FxSystem_c * this, RwV3d * pos) */

void __thiscall FxSystem_c::SetOffsetPos(FxSystem_c *this,RwV3d *pos)

{
  (this->m_offsetMat).pos.x = pos->x;
  (this->m_offsetMat).pos.y = pos->y;
  (this->m_offsetMat).pos.z = pos->z;
  RwMatrixUpdate(&this->m_offsetMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f67c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x53f67c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x53f680` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f680` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53f680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x53f684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x53f688` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f688` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53f68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x53f68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x53f694` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f694` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000051, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53f69c` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x53f69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 40 | 47 | 7 |
| this | (register, 0x4000, 8) | ? | — | 41 | 49 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | RwV3d * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f67c | — |
| stmt_0 | StmtNode | load | 0x53f67c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f67c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x53f680 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f680 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f680 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f680 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53f684 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f684 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53f688 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f688 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f688 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f688 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53f68c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f68c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53f690 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53f694 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f694 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f694 | 17 |
| expr_35 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000051, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53f694 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x53f69c | 19 |
| expr_39 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | return | 0x53f69c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f67c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x53f67c | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53f680 | *((unique, 0x10000021, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x53f680 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x53f680 | (unique, 0x10000021, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53f680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x30, 8) | inferred |
| 6 | 0x53f684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x53f684 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 8 | 0x53f688 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x53f688 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x53f688 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x30, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x30, 8) | inferred |
| 11 | 0x53f688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 12 | 0x53f68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x53f68c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53f690 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x53f694 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x53f694 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x53f694 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x30, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000051, 8), (const, 0x30, 8) | inferred |
| 18 | 0x53f694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53f69c | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x53f69c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f67c\n0x53f69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f67c | 0x53f69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f67c\n0x53f69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f67c | 0x53f69f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | RwV3d * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOffsetPos["SetOffsetPos"]
    SetOffsetPos_caller["SetOffsetPos"]
    SetOffsetPos_caller --> SetOffsetPos
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    SetOffsetPos -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x53f69c` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948948` | — | — | DATA | No | Yes |
| `0x32f13c` | FxSystem_c::SetOffsetPos | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e70` | — | — | INDIRECTION | No | Yes |
| `0x8be000` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

