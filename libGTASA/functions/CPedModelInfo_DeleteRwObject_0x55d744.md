# Function: `DeleteRwObject`

> **Qualified Name:** `CPedModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d744` |
| **Signature** | `void DeleteRwObject(CPedModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55d744` .. `0x55d77f` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:151
DWARF DIE: 810c22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CPedModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d744
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void DeleteRwObject(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteRwObject @ 0x32cb10 | CClumpModelInfo
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: CColModel * | CColModel
 */

/* PedModelInfo.cpp:151
   DWARF DIE: 810c22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CPedModelInfo * this) */

void __thiscall CPedModelInfo::DeleteRwObject(CPedModelInfo *this)

{
  CColModel *this_00;
  
  CClumpModelInfo::DeleteRwObject(&this->super_CClumpModelInfo);
  this_00 = this->m_pHitColModel;
  if (this_00 != (CColModel *)0x0) {
    CColModel::~CColModel(this_00);
    CColModel::operator_delete(this_00);
  }
  this->m_pHitColModel = (CColModel *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d754` | **CALL** | `` | `(ram, 0x32cb10, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 1 | `0x55d754` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d758` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55d758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55d75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55d75c` | **CBRANCH** | `` | `(ram, 0x55d770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55d764` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x40a0, 8)` | Direct function call |
| 7 | `0x55d76c` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x40a0, 8)` | Direct function call |
| 8 | `0x55d770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x55d770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 98 | 100 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 23 | 31 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d744 | — |
| block_1 | BlockNode | B1 | 0x55d760 | — |
| block_2 | BlockNode | B2 | 0x55d770 | — |
| stmt_0 | StmtNode | call | 0x55d754 | 0 |
| expr_1 | ExprNode | None (ram, 0x32cb10, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d754 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x55d758 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d758 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d75c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55d75c | 5 |
| expr_11 | ExprNode | None (ram, 0x55d770, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55d764 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b160, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55d76c | 7 |
| expr_15 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x55d770 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d770 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | return | 0x55d77c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d754 | (ram, 0x32cb10, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x32cb10, 8), (unique, 0x1000002c, 8) | inferred |
| 1 | 0x55d754 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55d758 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55d758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 4 | 0x55d75c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55d75c | if ((unique, 0x31600, 1)) goto (ram, 0x55d770, 1) |  | (ram, 0x55d770, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55d764 | (ram, 0x32b160, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b160, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x55d76c | (ram, 0x32eb50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32eb50, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x55d770 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x55d770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 10 | 0x55d77c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d744\n0x55d75c"]
    BB1["Block 1\n0x55d760\n0x55d76c"]
    BB2["Block 2\n0x55d770\n0x55d77c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d744 | 0x55d75c | 0 | 2 |
| 1 | 0x55d760 | 0x55d76c | 1 | 1 |
| 2 | 0x55d770 | 0x55d77c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d744\n0x55d75f"]
    BB1["Block 1\n0x55d760\n0x55d76f"]
    BB2["Block 2\n0x55d770\n0x55d77f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d744 | 0x55d75f | 7 |
| 1 | 0x55d760 | 0x55d76f | 4 |
| 2 | 0x55d770 | 0x55d77f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb10, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
    _CColModel_callee["~CColModel"]
    DeleteRwObject -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    DeleteRwObject -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteRwObject` | `CClumpModelInfo` | `0x32cb10` | `0x55d754` | No | Yes | DeleteRwObject |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55d764` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55d76c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875870` | — | — | INDIRECTION | No | Yes |
| `0x8c3fe0` | — | — | DATA | No | Yes |
| `0x92f358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedModelInfo::DeleteRwObject | CPedModelInfo | WRITE | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
