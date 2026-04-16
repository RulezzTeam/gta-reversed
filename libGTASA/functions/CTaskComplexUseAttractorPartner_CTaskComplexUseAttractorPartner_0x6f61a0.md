# Function: `CTaskComplexUseAttractorPartner`

> **Qualified Name:** `CTaskComplexUseAttractorPartner::CTaskComplexUseAttractorPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f61a0` |
| **Signature** | `void CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseAttractorPartner` |
| **Class** | `CTaskComplexUseAttractorPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f61a0` .. `0x6f61e7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4597
DWARF DIE: ee0a80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f61a0
 * Qualified namespace: CTaskComplexUseAttractorPartner
 * Class / struct (namespace): CTaskComplexUseAttractorPartner
 * Signature: void CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: bool | bool
 * TYPE: CTaskComplexUseAttractorPartner * | CTaskComplexUseAttractorPartner
 */

/* TaskBasic.cpp:4597
   DWARF DIE: ee0a80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner *
   this, bool bIsLeader, CScriptedEffectPair * pCurrentPair) */

void __thiscall
CTaskComplexUseAttractorPartner::CTaskComplexUseAttractorPartner
          (CTaskComplexUseAttractorPartner *this,bool bIsLeader,CScriptedEffectPair *pCurrentPair)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bIsLeader = bIsLeader;
  this->m_pCurrentPair = pCurrentPair;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseAttractorPartner_009352f8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f61bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x6f61bc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f61c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6f61c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f61cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 5 | `0x6f61cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f61d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 7 | `0x6f61d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9352f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f61d4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f61d4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f61d4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f61d4` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x6f61e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCurrentPair | (register, 0x4010, 8) | ? | — | 35 | 35 | 0 |
| bIsLeader | (register, 0x4008, 1) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 91 | 96 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCurrentPair | CScriptedEffectPair * | 1 |
| bIsLeader | bool | 1 |
| this | CTaskComplexUseAttractorPartner * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f61a0 | — |
| stmt_0 | StmtNode | call | 0x6f61bc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f61bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f61c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f61c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f61cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f61cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f61d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f61d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9352f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f61d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f61d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f61d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f61d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f61e4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f61bc | (ram, 0x329ba0, 8)((unique, 0x10000039, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x6f61bc | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f61c8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6f61c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f61cc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 5 | 0x6f61cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f61d4 | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 7 | 0x6f61d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9352f8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9352f8, 8) | inferred |
| 8 | 0x6f61d4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f61d4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f61d4 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f61d4 | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x6f61e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f61a0\n0x6f61e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f61a0 | 0x6f61e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f61a0\n0x6f61e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f61a0 | 0x6f61e7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCurrentPair | CScriptedEffectPair * |
| parameter | bIsLeader | bool |
| parameter | this | CTaskComplexUseAttractorPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseAttractorPartner["CTaskComplexUseAttractorPartner"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseAttractorPartner -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f61bc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fbf8` | — | — | INDIRECTION | No | Yes |
| `0x8eeae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseAttractorPartner::CTaskComplexUseAttractorPartner | CTaskComplexUseAttractorPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseAttractorPartner`

```mermaid
classDiagram
    class CTaskComplexUseAttractorPartner {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9352e8`
