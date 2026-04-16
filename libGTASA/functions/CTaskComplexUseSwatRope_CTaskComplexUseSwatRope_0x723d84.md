# Function: `CTaskComplexUseSwatRope`

> **Qualified Name:** `CTaskComplexUseSwatRope::CTaskComplexUseSwatRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723d84` |
| **Signature** | `void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x723d84` .. `0x723dcb` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1395
DWARF DIE: f6e6d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723d84
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1395
   DWARF DIE: f6e6d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int
   iRopeID) */

void __thiscall
CTaskComplexUseSwatRope::CTaskComplexUseSwatRope(CTaskComplexUseSwatRope *this,int iRopeID)

{
  byte bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x20;
  this->m_iRopeID = iRopeID;
  this->m_fPositionAlongRope = 0.0;
  this->m_pHeli = (CHeli *)0x0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseSwatRope_00938208;
  this->field_0x20 = bVar1 & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723d98` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000051, 8)` | Direct function call |
| 1 | `0x723d98` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x723da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x723da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x723da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x723da8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723da8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x723dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8)` | Store value to memory address |
| 11 | `0x723db4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723db4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723db4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x723db4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x723db4` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 16 | `0x723db8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 17 | `0x723dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 18 | `0x723dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 89 | 62 |
| this | (register, 0x4000, 8) | ? | — | 99 | 107 | 8 |
| iRopeID | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |
| iRopeID | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723d84 | — |
| stmt_0 | StmtNode | call | 0x723d98 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000051, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723d98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x723da4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723da4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x723da8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x723da8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x723da8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723da8 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x723dac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723dac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x723db4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723db4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723db4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723db4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723db4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x723db4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000009, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x723db8 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_34 | StmtNode | store | 0x723dbc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x723dbc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | return | 0x723dc8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723d98 | (ram, 0x329ba0, 8)((unique, 0x10000051, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000051, 8) | inferred |
| 1 | 0x723d98 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x723da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x723da4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x723da8 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 5 | 0x723da8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 6 | 0x723da8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x723da8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x723dac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x723dac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x723db4 | *((unique, 0x10000049, 8)) = (unique, 0x10000059, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | exact |
| 11 | 0x723db4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 12 | 0x723db4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x723db4 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 14 | 0x723db4 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 15 | 0x723db4 | (unique, 0x10000059, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000009, 8) | inferred |
| 16 | 0x723db8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 17 | 0x723dbc | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 18 | 0x723dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x723dc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x723d84\n0x723dc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723d84 | 0x723dc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x723d84\n0x723dcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723d84 | 0x723dcb | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |
| parameter | iRopeID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseSwatRope["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller --> CTaskComplexUseSwatRope
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseSwatRope -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x32d940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x723d98` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d50` | — | — | DATA | No | Yes |
| `0x32d94c` | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | COMPUTED_CALL | Yes | Yes |
| `0x881f38` | — | — | INDIRECTION | No | Yes |
| `0x8f7880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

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
