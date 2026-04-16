# Function: `CTaskSimpleAchieveHeading`

> **Qualified Name:** `CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73202c` |
| **Signature** | `void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x73202c` .. `0x73208b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:466
DWARF DIE: fb91eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73202c
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* TaskGoTo.cpp:466
   DWARF DIE: fb91eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float
   fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance) */

void __thiscall
CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
          (CTaskSimpleAchieveHeading *this,float fDesiredHeading,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  byte bVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x1c;
                    /* Begin: inline void SetHeading(CTaskSimpleAchieveHeading * this, float
                       fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance, bool
                       bForce) */
  this->m_fDesiredHeading = fDesiredHeading;
  this->m_fHeadingChangeRateFrac = fHeadingChangeRateFrac;
  this->m_fHeadingTolerance = fHeadingTolerance;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAchieveHeading_00938fe8;
  this->field_0x1c = bVar1 & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732050` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000069, 8)` | Direct function call |
| 1 | `0x732050` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73205c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x73205c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x732060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x732060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 6 | `0x732060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x732060` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x732064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 9 | `0x732064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 11 | `0x73206c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x938fe8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73206c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73206c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73206c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73206c` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 16 | `0x732070` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 17 | `0x732074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 18 | `0x732074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 142 | 150 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 130 | 93 |
| fHeadingChangeRateFrac | (register, 0x5020, 4) | ? | — | 42 | 42 | 0 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 40 | 40 | 0 |
| fHeadingTolerance | (register, 0x5040, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAchieveHeading * | 1 |
| fHeadingChangeRateFrac | float | 1 |
| fDesiredHeading | float | 1 |
| fHeadingTolerance | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73202c | — |
| stmt_0 | StmtNode | call | 0x732050 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000069, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732050 | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x73205c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73205c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x732060 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x732060 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x732060 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732060 | 7 |
| expr_15 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x732064 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x732064 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73206c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73206c | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x938fe8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73206c | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73206c | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73206c | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73206c | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000021, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x732070 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_34 | StmtNode | store | 0x732074 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x732074 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x732088 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732050 | (ram, 0x32b7f0, 8)((unique, 0x10000069, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000069, 8) | inferred |
| 1 | 0x732050 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73205c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x73205c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x732060 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 5 | 0x732060 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 6 | 0x732060 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x732060 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x732064 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 9 | 0x732064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x73206c | *((unique, 0x10000061, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | exact |
| 11 | 0x73206c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x938fe8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x938fe8, 8) | inferred |
| 12 | 0x73206c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73206c | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73206c | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73206c | (unique, 0x10000071, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000021, 8) | inferred |
| 16 | 0x732070 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 17 | 0x732074 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 18 | 0x732074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x732088 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73202c\n0x732088"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73202c | 0x732088 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73202c\n0x73208b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73202c | 0x73208b | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAchieveHeading * |
| parameter | fHeadingChangeRateFrac | float |
| parameter | fDesiredHeading | float |
| parameter | fHeadingTolerance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAchieveHeading["CTaskSimpleAchieveHeading"]
    CTaskSimpleAchieveHeading_caller["CTaskSimpleAchieveHeading"]
    CTaskSimpleAchieveHeading_caller --> CTaskSimpleAchieveHeading
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleAchieveHeading -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x732050` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fd8` | — | — | DATA | No | Yes |
| `0x32de5c` | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x882848` | — | — | INDIRECTION | No | Yes |
| `0x8f9d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
