# Function: `GetPartnerState`

> **Qualified Name:** `CTaskComplexPartner::GetPartnerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f740` |
| **Signature** | `int32 GetPartnerState(CTaskComplexPartner * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x74f740` .. `0x74f76b` |

## Function Metadata

**Comment:**

TaskPartner.cpp:572
DWARF DIE: 1016a3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetPartnerState(CTaskComplexPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f740
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: int32 GetPartnerState(CTaskComplexPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:572
   DWARF DIE: 1016a3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetPartnerState(CTaskComplexPartner * this) */

int32 __thiscall CTaskComplexPartner::GetPartnerState(CTaskComplexPartner *this)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTaskComplexPartner * pTaskPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar2 = CTaskManager::FindActiveTaskByType
                     (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
  iVar1 = 0;
  if (pCVar2 != (CTask *)0x0) {
    iVar1 = (int)*(char *)((long)&pCVar2[6].m_pParent + 5);
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74f748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x74f74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74f750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74f750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74f758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 8 | `0x74f75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x74f75c` | **CBRANCH** | `` | `(ram, 0x74f764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74f75c` | **COPY** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x74f760` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x74f760` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x74f760` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74f760` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74f760` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x5, 8)` | Integer addition |
| 16 | `0x74f760` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 17 | `0x74f760` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 18 | `0x74f764` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000000a, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x74f768` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x74f768` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| iVar1 | (unique, 0x1000000a, 4) | ? | — | 56 | 58 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 46 | 58 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 22 | 63 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x74f764 | COPY@0x74f768 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f740 | — |
| block_1 | BlockNode | B1 | 0x74f760 | — |
| block_2 | BlockNode | B2 | 0x74f764 | — |
| stmt_0 | StmtNode | load | 0x74f748 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f748 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74f74c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74f74c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74f750 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f750 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f754 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74f758 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_16 | StmtNode | assignment | 0x74f75c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74f75c | 9 |
| expr_19 | ExprNode | None (ram, 0x74f764, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74f75c | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x74f760 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74f760 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x74f760 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74f760 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f760 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f760 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74f760 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f764 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000a, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | return | 0x74f768 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74f768 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74f748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x74f74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x74f74c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x74f750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74f750 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x74f754 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74f758 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 8 | 0x74f75c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74f75c | if ((unique, 0x31600, 1)) goto (ram, 0x74f764, 1) |  | (ram, 0x74f764, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x74f75c | (unique, 0x1000000a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000000a, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x74f760 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x74f760 | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |
| 13 | 0x74f760 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 14 | 0x74f760 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74f760 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x5, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x5, 8) | exact |
| 16 | 0x74f760 | (unique, 0x1000004a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8) | inferred |
| 17 | 0x74f760 | (unique, 0xbc00, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8) | inferred |
| 18 | 0x74f764 | (register, 0x4000, 4) = phi((unique, 0x1000000a, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000000a, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x74f768 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x74f768 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74f740\n0x74f75c"]
    BB1["Block 1\n0x74f760\n0x74f760"]
    BB2["Block 2\n0x74f764\n0x74f768"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f740 | 0x74f75c | 0 | 2 |
| 1 | 0x74f760 | 0x74f760 | 1 | 1 |
| 2 | 0x74f764 | 0x74f768 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74f740\n0x74f75f"]
    BB1["Block 1\n0x74f760\n0x74f763"]
    BB2["Block 2\n0x74f764\n0x74f76b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f740 | 0x74f75f | 8 |
| 1 | 0x74f760 | 0x74f763 | 1 |
| 2 | 0x74f764 | 0x74f76b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPartnerState["GetPartnerState"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetPartnerState -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f758` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883978` | — | — | INDIRECTION | No | Yes |
| `0x8fe620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskComplexPartner::GetPartnerState | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
