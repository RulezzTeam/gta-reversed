# Function: `MakeAbortable`

> **Qualified Name:** `CTaskInteriorUseInfo::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741b1c` |
| **Signature** | `bool MakeAbortable(CTaskInteriorUseInfo * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x741b1c` .. `0x741b3b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:789
DWARF DIE: fe2e96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskInteriorUseInfo * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741b1c
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: bool MakeAbortable(CTaskInteriorUseInfo * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:789
   DWARF DIE: fe2e96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskInteriorUseInfo * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskInteriorUseInfo::MakeAbortable
          (CTaskInteriorUseInfo *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  
  if (this->m_pInteriorInfo->pNoCollisionEntity != (CEntity *)0x0) {
    (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
  }
                    /* Begin: inline bool MakeAbortable(CTaskComplex * this, CPed * pPed, int
                       iPriority, CEvent * pEvent) */
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x00741b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x741b1c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000005a, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x741b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x741b1c` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x741b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x741b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x741b24` | **CBRANCH** | `` | `(ram, 0x741b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x741b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x741b28` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x741b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x741b2c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x741b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 15 | `0x741b30` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x741b34` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x741b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x741b38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 19 | `0x741b38` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x741b38` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 47 | 47 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 16 | 25 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | 16 | 39 | 23 |
| this | (register, 0x4000, 8) | ? | — | 37 | 41 | 4 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 10 | 43 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskInteriorUseInfo * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741b1c | — |
| block_1 | BlockNode | B1 | 0x741b28 | — |
| block_2 | BlockNode | B2 | 0x741b2c | — |
| stmt_0 | StmtNode | load | 0x741b1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741b1c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x1000005a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x741b1c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741b1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x741b20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741b20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741b24 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x741b24 | 7 |
| expr_15 | ExprNode | None (ram, 0x741b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x741b28 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x741b28 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741b28 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x180, 8) | — | — |
| stmt_22 | StmtNode | load | 0x741b2c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741b2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741b2c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x741b30 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x741b30 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x741b34 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741b34 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x741b38 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | return | 0x741b38 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x741b38 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x741b1c | (register, 0x4010, 8) = int_zext((unique, 0x1000005a, 4)) | (register, 0x4010, 8) | (unique, 0x1000005a, 4) | inferred |
| 2 | 0x741b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x741b1c | (unique, 0x1000005a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000005a, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x741b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x741b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x741b24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x741b24 | if ((unique, 0x31600, 1)) goto (ram, 0x741b2c, 1) |  | (ram, 0x741b2c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x741b28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x741b28 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x741b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x180, 8) | inferred |
| 11 | 0x741b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x741b2c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x741b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x10, 8) | inferred |
| 14 | 0x741b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 15 | 0x741b30 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x741b34 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x741b34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 18 | 0x741b38 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 19 | 0x741b38 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 20 | 0x741b38 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x741b1c\n0x741b24"]
    BB1["Block 1\n0x741b28\n0x741b28"]
    BB2["Block 2\n0x741b2c\n0x741b38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741b1c | 0x741b24 | 0 | 2 |
| 1 | 0x741b28 | 0x741b28 | 1 | 1 |
| 2 | 0x741b2c | 0x741b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x741b1c\n0x741b27"]
    BB1["Block 1\n0x741b28\n0x741b2b"]
    BB2["Block 2\n0x741b2c\n0x741b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741b1c | 0x741b27 | 3 |
| 1 | 0x741b28 | 0x741b2b | 1 |
| 2 | 0x741b2c | 0x741b3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorUseInfo * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x741b38` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883220` | — | — | INDIRECTION | No | Yes |
| `0x8fc740` | — | — | DATA | No | Yes |
| `0x939f68` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
