# Function: `AddAtomicModel`

> **Qualified Name:** `CModelInfo::AddAtomicModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c2ac` |
| **Signature** | `CAtomicModelInfo * AddAtomicModel(int32 index)` |
| **Return Type** | `CAtomicModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55c2ac` .. `0x55c307` |

## Function Metadata

**Comment:**

ModelInfo.cpp:373
DWARF DIE: 807b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c2ac
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CAtomicModelInfo * AddAtomicModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* ModelInfo.cpp:373
   DWARF DIE: 807b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAtomicModelInfo * CModelInfo::AddAtomicModel(int32 index)

{
  long lVar1;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: CAtomicModelInfo * pModel@[???] */
                    /* Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
                    /* Begin: inline void SetModelInfo(int32 index, CBaseModelInfo * pModelInfo) */
  ms_modelInfoPtrs[index] = pCVar2;
  return (CAtomicModelInfo *)pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c2c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55c2cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x55c2d8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer multiplication |
| 3 | `0x55c2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 4 | `0x55c2dc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55c2dc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55c2dc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55c2dc` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55c2dc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 9 | `0x55c2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55c2e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55c2e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x55c2e8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55c2f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 14 | `0x55c2fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x55c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 8)` | Store value to memory address |
| 16 | `0x55c2fc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55c2fc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55c2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55c304` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000061, 8)` | Return from current function |
| 20 | `0x55c304` | **COPY** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4)` | Direct copy/assignment of a value |
| 21 | `0x55c304` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 62 | 62 | 0 |
| lVar1 | (register, 0x4048, 8) | ? | — | 29 | 41 | 12 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 50 | 119 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c2ac | — |
| stmt_0 | StmtNode | assignment | 0x55c2c0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb06668, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c2cc | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06668, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c2d8 | 2 |
| expr_5 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55c2dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c2dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c2dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55c2dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c2dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000041, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x55c2dc | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55c2e0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55c2e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55c2e8 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55c2e8 | 12 |
| expr_25 | ExprNode | (ram, 0xb06668, 4) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c2f8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55c2fc | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x55c2fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55c2fc | 16 |
| expr_33 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c2fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55c2fc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | return | 0x55c304 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c304 | 20 |
| expr_41 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55c304 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c2c0 | (register, 0x4048, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4048, 8) | (ram, 0xb06668, 4) | inferred |
| 1 | 0x55c2cc | (unique, 0x22f00, 4) = (ram, 0xb06668, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06668, 4), (const, 0x1, 4) | exact |
| 2 | 0x55c2d8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 3 | 0x55c2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 4 | 0x55c2dc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 5 | 0x55c2dc | (unique, 0x10000021, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55c2dc | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 7 | 0x55c2dc | (unique, 0x10000059, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 8 | 0x55c2dc | (register, 0x4098, 8) = cast((unique, 0x10000059, 8)) | (register, 0x4098, 8) | (unique, 0x10000059, 8) | inferred |
| 9 | 0x55c2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55c2e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x55c2e8 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x55c2e8 | (ram, 0xb06668, 4) = indirect((unique, 0x22f00, 4), (const, 0x32, 4)) | (ram, 0xb06668, 4) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 13 | 0x55c2f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x55c2fc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x55c2fc | *((unique, 0xe300, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 8) | exact |
| 16 | 0x55c2fc | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x42, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x42, 4) | inferred |
| 17 | 0x55c2fc | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x55c2fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x55c304 | return (unique, 0x10000061, 8) |  | (const, 0x0, 8), (unique, 0x10000061, 8) | inferred |
| 20 | 0x55c304 | (ram, 0xb06668, 4) = copy((ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4) | inferred |
| 21 | 0x55c304 | (unique, 0x10000061, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55c2ac\n0x55c304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c2ac | 0x55c304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55c2ac\n0x55c307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c2ac | 0x55c307 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000061 |

## Call Graph

```mermaid
flowchart LR
    AddAtomicModel["AddAtomicModel"]
    AddAtomicModel_caller["AddAtomicModel"]
    AddAtomicModel_caller --> AddAtomicModel
    None_callee[""]
    AddAtomicModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAtomicModel` | `CModelInfo` | `0x330350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c2e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949258` | — | — | DATA | No | Yes |
| `0x33035c` | CModelInfo::AddAtomicModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875698` | — | — | INDIRECTION | No | Yes |
| `0x8c39a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::AddAtomicModel | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

