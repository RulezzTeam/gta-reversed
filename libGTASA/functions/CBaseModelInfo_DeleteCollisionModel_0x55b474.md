# Function: `DeleteCollisionModel`

> **Qualified Name:** `CBaseModelInfo::DeleteCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b474` |
| **Signature** | `void DeleteCollisionModel(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x55b474` .. `0x55b4b3` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:114
DWARF DIE: 7f97be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteCollisionModel(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b474
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void DeleteCollisionModel(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CColModel * | CColModel
 */

/* BaseModelInfo.cpp:114
   DWARF DIE: 7f97be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteCollisionModel(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::DeleteCollisionModel(CBaseModelInfo *this)

{
  CColModel *this_00;
  
  this_00 = this->m_pColModel;
  if ((this_00 != (CColModel *)0x0) && ((char)this->m_flags < '\0')) {
    CColModel::~CColModel(this_00);
    CColModel::operator_delete(this_00);
  }
  this->m_pColModel = (CColModel *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b484` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55b484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x55b488` | **CBRANCH** | `` | `(ram, 0x55b4a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55b48c` | **LOAD** | `(unique, 0x1000002e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x55b48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b48c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x55b490` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 8 | `0x55b490` | **CBRANCH** | `` | `(ram, 0x55b4a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55b498` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x55b4a0` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x55b4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x55b4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b4b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 107 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 21 | 37 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b474 | — |
| block_1 | BlockNode | B1 | 0x55b48c | — |
| block_2 | BlockNode | B2 | 0x55b494 | — |
| block_3 | BlockNode | B3 | 0x55b4a4 | — |
| stmt_0 | StmtNode | load | 0x55b484 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b484 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b488 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x55b488 | 3 |
| expr_7 | ExprNode | None (ram, 0x55b4a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55b48c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b48c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b48c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000002e, 2), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b490 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x55b490 | 8 |
| expr_17 | ExprNode | None (ram, 0x55b4a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55b498 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b160, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55b4a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x55b4a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b4a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55b4b0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b484 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55b484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x55b488 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55b488 | if ((unique, 0x31600, 1)) goto (ram, 0x55b4a4, 1) |  | (ram, 0x55b4a4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x55b48c | (unique, 0x1000002e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000002e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x55b48c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x55b48c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000002e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000002e, 2), (const, 0x0, 4) | inferred |
| 7 | 0x55b490 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x55b490 | if ((unique, 0x30c00, 1)) goto (ram, 0x55b4a4, 1) |  | (ram, 0x55b4a4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x55b498 | (ram, 0x32b160, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b160, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x55b4a0 | (ram, 0x32eb50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32eb50, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x55b4a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x55b4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x55b4b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55b474\n0x55b488"]
    BB1["Block 1\n0x55b48c\n0x55b490"]
    BB2["Block 2\n0x55b494\n0x55b4a0"]
    BB3["Block 3\n0x55b4a4\n0x55b4b0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b474 | 0x55b488 | 0 | 2 |
| 1 | 0x55b48c | 0x55b490 | 1 | 2 |
| 2 | 0x55b494 | 0x55b4a0 | 1 | 1 |
| 3 | 0x55b4a4 | 0x55b4b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55b474\n0x55b48b"]
    BB1["Block 1\n0x55b48c\n0x55b493"]
    BB2["Block 2\n0x55b494\n0x55b4a3"]
    BB3["Block 3\n0x55b4a4\n0x55b4b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b474 | 0x55b48b | 6 |
| 1 | 0x55b48c | 0x55b493 | 2 |
| 2 | 0x55b494 | 0x55b4a3 | 4 |
| 3 | 0x55b4a4 | 0x55b4b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCollisionModel["DeleteCollisionModel"]
    DeleteCollisionModel_caller["DeleteCollisionModel"]
    DeleteCollisionModel_caller --> DeleteCollisionModel
    _CColModel_callee["~CColModel"]
    DeleteCollisionModel -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    DeleteCollisionModel -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x32dca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55b498` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55b4a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f00` | — | — | DATA | No | Yes |
| `0x32dcac` | CBaseModelInfo::DeleteCollisionModel | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875540` | — | — | INDIRECTION | No | Yes |
| `0x8c33e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBaseModelInfo::DeleteCollisionModel | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
