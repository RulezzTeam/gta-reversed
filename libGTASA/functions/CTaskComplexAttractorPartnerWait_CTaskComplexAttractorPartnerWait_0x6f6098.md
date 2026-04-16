# Function: `CTaskComplexAttractorPartnerWait`

> **Qualified Name:** `CTaskComplexAttractorPartnerWait::CTaskComplexAttractorPartnerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6098` |
| **Signature** | `void CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAttractorPartnerWait` |
| **Class** | `CTaskComplexAttractorPartnerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f6098` .. `0x6f60df` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4552
DWARF DIE: ee08b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6098
 * Qualified namespace: CTaskComplexAttractorPartnerWait
 * Class / struct (namespace): CTaskComplexAttractorPartnerWait
 * Signature: void CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexAttractorPartnerWait * | CTaskComplexAttractorPartnerWait
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: bool | bool
 */

/* TaskBasic.cpp:4552
   DWARF DIE: ee08b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait
   * this, bool bIsLeader, CScriptedEffectPair * pCurrentPair) */

void __thiscall
CTaskComplexAttractorPartnerWait::CTaskComplexAttractorPartnerWait
          (CTaskComplexAttractorPartnerWait *this,bool bIsLeader,CScriptedEffectPair *pCurrentPair)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bIsLeader = bIsLeader;
  this->m_pCurrentPair = pCurrentPair;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexAttractorPartnerWait_00935280;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f60b4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x6f60b4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f60c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6f60c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f60c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 5 | `0x6f60c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f60cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 7 | `0x6f60cc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935280, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f60cc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f60cc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f60cc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f60cc` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x6f60dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 91 | 96 | 5 |
| pCurrentPair | (register, 0x4010, 8) | ? | — | 35 | 35 | 0 |
| bIsLeader | (register, 0x4008, 1) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAttractorPartnerWait * | 1 |
| pCurrentPair | CScriptedEffectPair * | 1 |
| bIsLeader | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6098 | — |
| stmt_0 | StmtNode | call | 0x6f60b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f60b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f60c0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f60c0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f60c4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f60c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f60cc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f60cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935280, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f60cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f60cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f60cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f60cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f60dc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f60b4 | (ram, 0x329ba0, 8)((unique, 0x10000039, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x6f60b4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f60c0 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6f60c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f60c4 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 5 | 0x6f60c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f60cc | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 7 | 0x6f60cc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935280, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935280, 8) | inferred |
| 8 | 0x6f60cc | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f60cc | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f60cc | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f60cc | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x6f60dc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6f6098\n0x6f60dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6098 | 0x6f60dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6098\n0x6f60df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6098 | 0x6f60df | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAttractorPartnerWait * |
| parameter | pCurrentPair | CScriptedEffectPair * |
| parameter | bIsLeader | bool |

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
    CTaskComplexAttractorPartnerWait["CTaskComplexAttractorPartnerWait"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexAttractorPartnerWait -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f60b4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fbc8` | — | — | INDIRECTION | No | Yes |
| `0x8eea40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAttractorPartnerWait::CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAttractorPartnerWait`

```mermaid
classDiagram
    class CTaskComplexAttractorPartnerWait {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935270`
