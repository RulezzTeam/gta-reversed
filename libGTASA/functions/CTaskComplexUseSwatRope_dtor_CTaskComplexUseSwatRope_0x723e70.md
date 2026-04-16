# Function: `~CTaskComplexUseSwatRope`

> **Qualified Name:** `CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723e70` |
| **Signature** | `void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x723e70` .. `0x723ebf` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1417
DWARF DIE: f6e778
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723e70
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: CHeli * | CHeli
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1417
   DWARF DIE: f6e778
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this) */

void __thiscall CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope *this)

{
  byte bVar1;
  CHeli *this_00;
  
                    /* Begin: inline void ~CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this)
                        */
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
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x723e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 3 | `0x723e90` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723e90` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723e90` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x723e90` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723e90` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 8 | `0x723e94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x723e94` | **CBRANCH** | `` | `(ram, 0x723ea8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x723e94` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x723e9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x723e9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x723ea0` | **CBRANCH** | `` | `(ram, 0x723ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x723ea4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 16 | `0x723ea4` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x723ea4` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x723eac` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 19 | `0x723eac` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x723ebc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x723ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 57 | 125 | 68 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 123 | 84 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 101 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723e70 | — |
| block_1 | BlockNode | B1 | 0x723e98 | — |
| block_2 | BlockNode | B2 | 0x723ea4 | — |
| block_3 | BlockNode | B3 | 0x723ea8 | — |
| stmt_0 | StmtNode | load | 0x723e84 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723e84 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x723e90 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723e90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723e90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723e90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723e90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723e90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723e94 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x723e94 | 9 |
| expr_19 | ExprNode | None (ram, 0x723ea8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x723e94 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x723e9c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723e9c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723ea0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x723ea0 | 14 |
| expr_29 | ExprNode | None (ram, 0x723ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x723ea4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x723ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x723ea4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | call | 0x723eac | 18 |
| expr_37 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723eac | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x723ebc | 20 |
| expr_41 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x723ebc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x723e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x723e90 | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 3 | 0x723e90 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 4 | 0x723e90 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x723e90 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 6 | 0x723e90 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 7 | 0x723e90 | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 8 | 0x723e94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 9 | 0x723e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x723ea8, 1) |  | (ram, 0x723ea8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x723e94 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x723e9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x723e9c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x723ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x723ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x723ea8, 1) |  | (ram, 0x723ea8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x723ea4 | (ram, 0x32e120, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 16 | 0x723ea4 | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x723ea4 | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x723eac | (ram, 0x31e360, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | inferred |
| 19 | 0x723eac | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x723ebc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x723ebc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x723e70\n0x723e94"]
    BB1["Block 1\n0x723e98\n0x723ea0"]
    BB2["Block 2\n0x723ea4\n0x723ea4"]
    BB3["Block 3\n0x723ea8\n0x723ebc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723e70 | 0x723e94 | 0 | 2 |
| 1 | 0x723e98 | 0x723ea0 | 1 | 2 |
| 2 | 0x723ea4 | 0x723ea4 | 1 | 1 |
| 3 | 0x723ea8 | 0x723ebc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x723e70\n0x723e97"]
    BB1["Block 1\n0x723e98\n0x723ea3"]
    BB2["Block 2\n0x723ea4\n0x723ea7"]
    BB3["Block 3\n0x723ea8\n0x723ebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723e70 | 0x723e97 | 10 |
| 1 | 0x723e98 | 0x723ea3 | 3 |
| 2 | 0x723ea4 | 0x723ea7 | 1 |
| 3 | 0x723ea8 | 0x723ebf | 6 |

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
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseSwatRope["~CTaskComplexUseSwatRope"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexUseSwatRope -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseSwatRope -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseSwatRope -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x723ea4` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x723eac` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x723ebc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f50` | — | — | INDIRECTION | No | Yes |
| `0x8f78e0` | — | — | DATA | No | Yes |
| `0x938210` | — | — | DATA | No | Yes |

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
