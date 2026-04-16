# Function: `~CTaskComplexUseSwatRope`

> **Qualified Name:** `CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723e28` |
| **Signature** | `void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x723e28` .. `0x723e6f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1417
DWARF DIE: f6e736
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723e28
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: CHeli * | CHeli
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1417
   DWARF DIE: f6e736
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this) */

void __thiscall CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope *this)

{
  byte bVar1;
  CHeli *this_00;
  
  bVar1 = this->field_0x20;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseSwatRope_00938208;
  if ((bVar1 & 1) != 0) {
    this_00 = this->m_pHeli;
    if (this_00 != (CHeli *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pHeli);
    }
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x723e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 3 | `0x723e48` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723e48` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723e48` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x723e48` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723e48` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x723e4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x723e4c` | **CBRANCH** | `` | `(ram, 0x723e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x723e4c` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x723e54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x723e54` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723e58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x723e58` | **CBRANCH** | `` | `(ram, 0x723e60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x723e5c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 16 | `0x723e5c` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x723e5c` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x723e6c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000065, 8)` | Direct function call |
| 19 | `0x723e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x723e6c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 101 | 109 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 107 | 68 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 88 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723e28 | — |
| block_1 | BlockNode | B1 | 0x723e50 | — |
| block_2 | BlockNode | B2 | 0x723e5c | — |
| block_3 | BlockNode | B3 | 0x723e60 | — |
| stmt_0 | StmtNode | load | 0x723e3c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723e3c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x723e48 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723e48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723e48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723e48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723e48 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723e48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723e4c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x723e4c | 9 |
| expr_19 | ExprNode | None (ram, 0x723e60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x723e4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x723e54 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723e54 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723e58 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x723e58 | 14 |
| expr_29 | ExprNode | None (ram, 0x723e60, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x723e5c | 15 |
| expr_31 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x723e5c | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x723e5c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | call | 0x723e6c | 18 |
| expr_37 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000065, 8) | — | — |
| stmt_38 | StmtNode | return | 0x723e6c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723e6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x723e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x723e48 | *((unique, 0x10000045, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 3 | 0x723e48 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 4 | 0x723e48 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x723e48 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x723e48 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x723e48 | (unique, 0x1000004d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x723e4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 9 | 0x723e4c | if ((unique, 0x30c00, 1)) goto (ram, 0x723e60, 1) |  | (ram, 0x723e60, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x723e4c | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x723e54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x723e54 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x723e58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x723e58 | if ((unique, 0x31600, 1)) goto (ram, 0x723e60, 1) |  | (ram, 0x723e60, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x723e5c | (ram, 0x32e120, 8)((unique, 0x10000055, 8), (unique, 0x1000005d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | inferred |
| 16 | 0x723e5c | (unique, 0x10000055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x723e5c | (unique, 0x1000005d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x723e6c | (ram, 0x31e360, 8)((unique, 0x10000065, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000065, 8) | inferred |
| 19 | 0x723e6c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x723e6c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x723e28\n0x723e4c"]
    BB1["Block 1\n0x723e50\n0x723e58"]
    BB2["Block 2\n0x723e5c\n0x723e5c"]
    BB3["Block 3\n0x723e60\n0x723e6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723e28 | 0x723e4c | 0 | 2 |
| 1 | 0x723e50 | 0x723e58 | 1 | 2 |
| 2 | 0x723e5c | 0x723e5c | 1 | 1 |
| 3 | 0x723e60 | 0x723e6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x723e28\n0x723e4f"]
    BB1["Block 1\n0x723e50\n0x723e5b"]
    BB2["Block 2\n0x723e5c\n0x723e5f"]
    BB3["Block 3\n0x723e60\n0x723e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723e28 | 0x723e4f | 10 |
| 1 | 0x723e50 | 0x723e5b | 3 |
| 2 | 0x723e5c | 0x723e5f | 1 |
| 3 | 0x723e60 | 0x723e6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseSwatRope["~CTaskComplexUseSwatRope"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexUseSwatRope -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseSwatRope -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x723e5c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x723e6c` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f48` | — | — | INDIRECTION | No | Yes |
| `0x8f78c0` | — | — | DATA | No | Yes |
| `0x938208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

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
