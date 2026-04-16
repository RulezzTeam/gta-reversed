# Function: `CTaskComplexInAirAndLand`

> **Qualified Name:** `CTaskComplexInAirAndLand::CTaskComplexInAirAndLand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744cd0` |
| **Signature** | `void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool bJump, bool bToDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x744cd0` .. `0x744d1b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:835
DWARF DIE: ff8d8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool bJump, bool bToDeath)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744cd0
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool bJump, bool bToDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 */

/* TaskJumpFall.cpp:835
   DWARF DIE: ff8d8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool
   bJump, bool bToDeath) */

void __thiscall
CTaskComplexInAirAndLand::CTaskComplexInAirAndLand
          (CTaskComplexInAirAndLand *this,bool bJump,bool bToDeath)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bIsJumping = bJump;
  this->m_bIsFallingToDeath = bToDeath;
  this->m_bDisableClimb = '\0';
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexInAirAndLand_0093a3b8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744cec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x744cec` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x744cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x744cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 5 | `0x744cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x744d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x744d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 9 | `0x744d08` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a3b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x744d08` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x744d08` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x744d08` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x744d08` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x744d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bToDeath | (register, 0x4010, 1) | ? | — | 37 | 37 | 0 |
| bJump | (register, 0x4008, 1) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bToDeath | bool | 1 |
| bJump | bool | 1 |
| this | CTaskComplexInAirAndLand * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744cd0 | — |
| stmt_0 | StmtNode | call | 0x744cec | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744cec | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x744cf8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x744cf8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x744cfc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x744cfc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_12 | StmtNode | store | 0x744d00 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x744d00 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_16 | StmtNode | store | 0x744d08 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744d08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a3b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744d08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744d08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744d08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x744d08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x744d18 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744cec | (ram, 0x329ba0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x744cec | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x744cf8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x744cf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x744cfc | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 5 | 0x744cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 6 | 0x744d00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x744d00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 8 | 0x744d08 | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 9 | 0x744d08 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a3b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a3b8, 8) | inferred |
| 10 | 0x744d08 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x744d08 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x744d08 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x744d08 | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x744d18 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x744cd0\n0x744d18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744cd0 | 0x744d18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744cd0\n0x744d1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744cd0 | 0x744d1b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bToDeath | bool |
| parameter | bJump | bool |
| parameter | this | CTaskComplexInAirAndLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInAirAndLand["CTaskComplexInAirAndLand"]
    CTaskComplexInAirAndLand_caller["CTaskComplexInAirAndLand"]
    CTaskComplexInAirAndLand_caller --> CTaskComplexInAirAndLand
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexInAirAndLand -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x320490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x744cec` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412f8` | — | — | DATA | No | Yes |
| `0x32049c` | CTaskComplexInAirAndLand::CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | COMPUTED_CALL | Yes | Yes |
| `0x8834c8` | — | — | INDIRECTION | No | Yes |
| `0x8fd1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInAirAndLand::CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
