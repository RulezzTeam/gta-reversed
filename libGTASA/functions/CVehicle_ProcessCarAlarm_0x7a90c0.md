# Function: `ProcessCarAlarm`

> **Qualified Name:** `CVehicle::ProcessCarAlarm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a90c0` |
| **Signature** | `void ProcessCarAlarm(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7a90c0` .. `0x7a911b` |

## Function Metadata

**Comment:**

Vehicle.cpp:3098
DWARF DIE: 11c2783
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessCarAlarm(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a90c0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessCarAlarm(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3098
   DWARF DIE: 11c2783
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessCarAlarm(CVehicle * this) */

void __thiscall CVehicle::ProcessCarAlarm(CVehicle *this)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = this->CarAlarmState;
  if ((uVar1 != 0) && (uVar1 != 0xffff)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar2 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (uVar1 < uVar2) {
      this->CarAlarmState = 0;
      this->m_cHorn = 0;
      return;
    }
    this->CarAlarmState = uVar1 - (short)uVar2;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a90c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a90c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a90c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x7a90c4` | **CBRANCH** | `` | `(ram, 0x7a90d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a90cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 5 | `0x7a90d0` | **CBRANCH** | `` | `(ram, 0x7a90d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a90d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7a90d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 8 | `0x7a90f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 9 | `0x7a90f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 10 | `0x7a90fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7a9100` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 12 | `0x7a9100` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x1000000c, 2)` | Integer subtraction |
| 13 | `0x7a9100` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7a9104` | **CBRANCH** | `` | `(ram, 0x7a9114, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a9108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x7a9108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7a9108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7a910c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a910c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a9110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7a9110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 23 | `0x7a9114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x7a9114` | **SUBPIECE** | `(unique, 0x1000000c, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7a9114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a9114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a9118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x7a9118` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 100 | 99 |
| this | (register, 0x4000, 8) | ? | — | 132 | 135 | 3 |
| uVar2 | (register, 0x4048, 4) | ? | — | 54 | 121 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a90c0 | — |
| block_1 | BlockNode | B1 | 0x7a90c8 | — |
| block_2 | BlockNode | B2 | 0x7a90d8 | — |
| block_3 | BlockNode | B3 | 0x7a9114 | — |
| block_4 | BlockNode | B4 | 0x7a9108 | — |
| block_5 | BlockNode | B5 | 0x7a90d4 | — |
| stmt_0 | StmtNode | load | 0x7a90c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a90c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a90c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x7a90c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a90d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a90cc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7a90d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a90d8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x7a90d4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a90d4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a90f4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a90f8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a90fc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9100 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9100 | 12 |
| expr_25 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x1000000c, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a9100 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7a9104 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a9114, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | store | 0x7a9108 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a9108 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a9108 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7a910c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a910c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a910c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7a9110 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a9110 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7a9114 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a9114 | 24 |
| expr_49 | ExprNode | (unique, 0x1000000c, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a9114 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a9114 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7a9118 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a9118 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a90c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a90c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 2 | 0x7a90c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x7a90c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7a90d4, 1) |  | (ram, 0x7a90d4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7a90cc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x7a90d0 | if ((register, 0x108, 1)) goto (ram, 0x7a90d8, 1) |  | (ram, 0x7a90d8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7a90d4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7a90d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 8 | 0x7a90f4 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x7a90f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x7a90fc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7a9100 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x7a9100 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (unique, 0x1000000c, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x1000000c, 2) | exact |
| 13 | 0x7a9100 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x7a9104 | if ((register, 0x105, 1)) goto (ram, 0x7a9114, 1) |  | (ram, 0x7a9114, 1), (register, 0x105, 1) | inferred |
| 15 | 0x7a9108 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 16 | 0x7a9108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47, 4) | inferred |
| 17 | 0x7a9108 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 18 | 0x7a910c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x7a910c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 20 | 0x7a910c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 21 | 0x7a9110 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7a9110 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 23 | 0x7a9114 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x7a9114 | (unique, 0x1000000c, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000000c, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7a9114 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 26 | 0x7a9114 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 27 | 0x7a9118 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x7a9118 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a90c0\n0x7a90c4"]
    BB1["Block 1\n0x7a90c8\n0x7a90d0"]
    BB2["Block 2\n0x7a90d8\n0x7a9104"]
    BB3["Block 3\n0x7a9114\n0x7a9118"]
    BB4["Block 4\n0x7a9108\n0x7a9110"]
    BB5["Block 5\n0x7a90d4\n0x7a90d4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a90c0 | 0x7a90c4 | 0 | 2 |
| 1 | 0x7a90c8 | 0x7a90d0 | 1 | 2 |
| 2 | 0x7a90d8 | 0x7a9104 | 1 | 2 |
| 3 | 0x7a9114 | 0x7a9118 | 1 | 0 |
| 4 | 0x7a9108 | 0x7a9110 | 1 | 0 |
| 5 | 0x7a90d4 | 0x7a90d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a90c0\n0x7a90c7"]
    BB1["Block 1\n0x7a90c8\n0x7a90d3"]
    BB2["Block 2\n0x7a90d4\n0x7a90d7"]
    BB3["Block 3\n0x7a90d8\n0x7a9107"]
    BB4["Block 4\n0x7a9108\n0x7a9113"]
    BB5["Block 5\n0x7a9114\n0x7a911b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a90c0 | 0x7a90c7 | 2 |
| 1 | 0x7a90c8 | 0x7a90d3 | 3 |
| 2 | 0x7a90d4 | 0x7a90d7 | 1 |
| 3 | 0x7a90d8 | 0x7a9107 | 12 |
| 4 | 0x7a9108 | 0x7a9113 | 3 |
| 5 | 0x7a9114 | 0x7a911b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessCarAlarm["ProcessCarAlarm"]
    ProcessCarAlarm_caller["ProcessCarAlarm"]
    ProcessCarAlarm_caller --> ProcessCarAlarm
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCarAlarm` | `CVehicle` | `0x31bce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef20` | — | — | DATA | No | Yes |
| `0x31bcec` | CVehicle::ProcessCarAlarm | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885930` | — | — | INDIRECTION | No | Yes |
| `0x906d38` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
