# Function: `AddVehicleModel`

> **Qualified Name:** `CModelInfo::AddVehicleModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cbbc` |
| **Signature** | `CVehicleModelInfo * AddVehicleModel(int32 index)` |
| **Return Type** | `CVehicleModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55cbbc` .. `0x55cc17` |

## Function Metadata

**Comment:**

ModelInfo.cpp:445
DWARF DIE: 808936
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55cbbc
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CVehicleModelInfo * AddVehicleModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ModelInfo.cpp:445
   DWARF DIE: 808936
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVehicleModelInfo * CModelInfo::AddVehicleModel(int32 index)

{
  long lVar1;
  CVehicleModelInfo *pCVar2;
  
                    /* Unresolved local var: CVehicleModelInfo * pModel@[???] */
                    /* Begin: inline CVehicleModelInfo * GetNextItem(CStore<CVehicleModelInfo,_212>
                       * this) */
  lVar1 = (long)ms_vehicleModelStore.m_nextItem;
  ms_vehicleModelStore.m_nextItem = ms_vehicleModelStore.m_nextItem + 1;
  pCVar2 = (CVehicleModelInfo *)(&ms_vehicleModelStore.field_0x8 + lVar1 * 0x6b0);
  (*(pCVar2->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[7])(pCVar2);
                    /* Begin: inline void SetModelInfo(int32 index, CBaseModelInfo * pModelInfo) */
  ms_modelInfoPtrs[index] = (CBaseModelInfo *)pCVar2;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cbd0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xc041b8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55cbdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xc041b8, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x55cbe8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6b0, 8)` | Integer multiplication |
| 3 | `0x55cbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 4 | `0x55cbec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xc041b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55cbec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55cbec` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55cbec` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55cbec` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55cbec` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55cbec` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 11 | `0x55cbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x55cbf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x55cbf8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x55cbf8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x55cc08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x55cc0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x55cc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 18 | `0x55cc0c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55cc0c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55cc0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55cc0c` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 22 | `0x55cc14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x55cc14` | **COPY** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4)` | Direct copy/assignment of a value |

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
| lVar1 | (register, 0x4048, 8) | ? | — | 29 | 41 | 12 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 50 | 122 | 72 |
| index | (register, 0x4000, 4) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55cbbc | — |
| stmt_0 | StmtNode | assignment | 0x55cbd0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xc041b8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55cbdc | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xc041b8, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55cbe8 | 2 |
| expr_5 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x6b0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55cbec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55cbec | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xc041b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55cbec | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55cbec | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55cbec | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000041, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x55cbec | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55cbec | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55cbec | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (unique, 0x10000069, 8) | — | — |
| stmt_22 | StmtNode | load | 0x55cbf0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55cbf0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55cbf8 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55cbf8 | 14 |
| expr_29 | ExprNode | (ram, 0xc041b8, 4) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55cc08 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55cc0c | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x55cc0c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000071, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55cc0c | 18 |
| expr_37 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55cc0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55cc0c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | assignment | 0x55cc0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000071, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x55cc14 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55cc14 | 23 |
| expr_47 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55cbd0 | (register, 0x4048, 8) = int_sext((ram, 0xc041b8, 4)) | (register, 0x4048, 8) | (ram, 0xc041b8, 4) | inferred |
| 1 | 0x55cbdc | (unique, 0x22f00, 4) = (ram, 0xc041b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xc041b8, 4), (const, 0x1, 4) | exact |
| 2 | 0x55cbe8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x6b0, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x6b0, 8) | inferred |
| 3 | 0x55cbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 4 | 0x55cbec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xc041b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xc041b8, 8) | inferred |
| 5 | 0x55cbec | (unique, 0x10000021, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55cbec | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 7 | 0x55cbec | (unique, 0x10000069, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 8 | 0x55cbec | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55cbec | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55cbec | (register, 0x4098, 8) = cast((unique, 0x10000069, 8)) | (register, 0x4098, 8) | (unique, 0x10000069, 8) | inferred |
| 11 | 0x55cbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x55cbf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x55cbf8 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x55cbf8 | (ram, 0xc041b8, 4) = indirect((unique, 0x22f00, 4), (const, 0x32, 4)) | (ram, 0xc041b8, 4) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 15 | 0x55cc08 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x55cc0c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x55cc0c | *((unique, 0xe300, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000071, 8) | exact |
| 18 | 0x55cc0c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x42, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x42, 4) | inferred |
| 19 | 0x55cc0c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x55cc0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 21 | 0x55cc0c | (unique, 0x10000071, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000071, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x55cc14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x55cc14 | (ram, 0xc041b8, 4) = copy((ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cbbc\n0x55cc14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cbbc | 0x55cc14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cbbc\n0x55cc17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55cbbc | 0x55cc17 | 23 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddVehicleModel["AddVehicleModel"]
    AddVehicleModel_caller["AddVehicleModel"]
    AddVehicleModel_caller --> AddVehicleModel
    None_callee[""]
    AddVehicleModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddVehicleModel` | `CModelInfo` | `0x3236c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55cbf8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c10` | — | — | DATA | No | Yes |
| `0x3236cc` | CModelInfo::AddVehicleModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875710` | — | — | INDIRECTION | No | Yes |
| `0x8c3b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::AddVehicleModel | CModelInfo | WRITE | Yes | Yes |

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

