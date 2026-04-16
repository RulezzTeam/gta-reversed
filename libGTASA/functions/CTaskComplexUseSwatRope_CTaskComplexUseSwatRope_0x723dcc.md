# Function: `CTaskComplexUseSwatRope`

> **Qualified Name:** `CTaskComplexUseSwatRope::CTaskComplexUseSwatRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723dcc` |
| **Signature** | `void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID, CHeli * pHeli)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x723dcc` .. `0x723e27` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1406
DWARF DIE: f6e703
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID, CHeli * pHeli)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723dcc
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID, CHeli * pHeli)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CHeli * | CHeli
 * TYPE: byte | byte
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1406
   DWARF DIE: f6e703
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int
   iRopeID, CHeli * pHeli) */

void __thiscall
CTaskComplexUseSwatRope::CTaskComplexUseSwatRope
          (CTaskComplexUseSwatRope *this,int iRopeID,CHeli *pHeli)

{
  byte bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x20;
  this->m_iRopeID = iRopeID;
  this->m_fPositionAlongRope = 0.0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseSwatRope_00938208;
  this->field_0x20 = bVar1 | 1;
  this->m_pHeli = pHeli;
  CEntity::RegisterReference((CEntity *)pHeli,(CEntity **)&this->m_pHeli);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723de8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 1 | `0x723de8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x723df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x723df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x723df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x723df8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723df8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 9 | `0x723e04` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723e04` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x723e04` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723e04` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723e04` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 14 | `0x723e08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 15 | `0x723e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 16 | `0x723e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x723e10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x723e10` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723e24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8)` | Direct function call |
| 20 | `0x723e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x723e24` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x723e24` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iRopeID | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| pHeli | (register, 0x4010, 8) | ? | — | 57 | 134 | 77 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 31 | 108 | 77 |
| this | (register, 0x4000, 8) | ? | — | 124 | 132 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iRopeID | int | 1 |
| pHeli | CHeli * | 1 |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723dcc | — |
| stmt_0 | StmtNode | call | 0x723de8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723de8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x723df4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723df4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x723df8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x723df8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x723df8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723df8 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x723e04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723e04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x723e04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723e04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723e04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723e04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723e08 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | store | 0x723e0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x723e0c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x723e10 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723e10 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | call | 0x723e24 | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_40 | StmtNode | return | 0x723e24 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723e24 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x723e24 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723de8 | (ram, 0x329ba0, 8)((unique, 0x1000005a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000005a, 8) | inferred |
| 1 | 0x723de8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x723df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x723df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x723df8 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 5 | 0x723df8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 6 | 0x723df8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x723df8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x723e04 | *((unique, 0x10000052, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8) | exact |
| 9 | 0x723e04 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 10 | 0x723e04 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x723e04 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x723e04 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x723e04 | (unique, 0x10000062, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8) | inferred |
| 14 | 0x723e08 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x723e0c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 16 | 0x723e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x723e10 | *((register, 0x40a8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | exact |
| 18 | 0x723e10 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x723e24 | (ram, 0x325aa0, 8)((unique, 0x1000006a, 8), (unique, 0x10000072, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | inferred |
| 20 | 0x723e24 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x723e24 | (unique, 0x1000006a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006a, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x723e24 | (unique, 0x10000072, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000072, 8) | (register, 0x40a8, 8) | inferred |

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
    BB0["Block 0\n0x723dcc\n0x723e24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723dcc | 0x723e24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x723dcc\n0x723e27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723dcc | 0x723e27 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iRopeID | int |
| parameter | pHeli | CHeli * |
| parameter | this | CTaskComplexUseSwatRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseSwatRope["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller --> CTaskComplexUseSwatRope
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseSwatRope -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexUseSwatRope -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x329780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x723de8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x723e24` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c70` | — | — | DATA | No | Yes |
| `0x32978c` | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | COMPUTED_CALL | Yes | Yes |
| `0x881f40` | — | — | INDIRECTION | No | Yes |
| `0x8f78a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
