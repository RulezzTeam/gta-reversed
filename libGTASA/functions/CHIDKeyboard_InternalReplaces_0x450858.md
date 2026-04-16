# Function: `InternalReplaces`

> **Qualified Name:** `CHIDKeyboard::InternalReplaces`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450858` |
| **Signature** | `bool InternalReplaces(CHIDKeyboard * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x450858` .. `0x4508a3` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:273
DWARF DIE: 2b7345
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalReplaces(CHIDKeyboard * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450858
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool InternalReplaces(CHIDKeyboard * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: HIDMapping | HIDMapping
 * TYPE: int | int
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

/* HIDKeyboard.cpp:273
   DWARF DIE: 2b7345
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalReplaces(CHIDKeyboard * this, HIDMapping Mapping) */

bool __thiscall CHIDKeyboard::InternalReplaces(CHIDKeyboard *this,HIDMapping Mapping)

{
  int iVar1;
  
  if ((!CCheat::m_bShowMappings) &&
     ((0x3e < Mapping - HID_MAPPING_MISSION_START_AND_CANCEL ||
      ((0x63fe0ffc1ffc0001U >> ((ulong)(Mapping - HID_MAPPING_MISSION_START_AND_CANCEL) & 0x3f) & 1)
       == 0)))) {
                    /* WARNING: Could not recover jumptable at 0x004508a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(this->super_CHID)._vptr_CHID)();
    return SUB41(iVar1,0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450864` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa76972, 1)` | Boolean NOT (logical negation) |
| 1 | `0x450864` | **CBRANCH** | `` | `(ram, 0x450870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x45086c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x45086c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x45086c` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |
| 5 | `0x450870` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x16, 4)` | Integer subtraction |
| 6 | `0x450874` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 7 | `0x450878` | **CBRANCH** | `` | `(ram, 0x450898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x450888` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x450890` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 10 | `0x450890` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x63fe0ffc1ffc0001, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x450894` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x450894` | **CBRANCH** | `` | `(ram, 0x450868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x450894` | **INT_AND** | `(unique, 0x1000000d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 14 | `0x450898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 15 | `0x450898` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x450898` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45089c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x4508a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4508a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x4508a0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4508a0` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4508a0` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 12 | 12 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 82 | 37 |
| this | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450858 | — |
| block_1 | BlockNode | B1 | 0x450870 | — |
| block_2 | BlockNode | B2 | 0x45087c | — |
| block_3 | BlockNode | B3 | 0x450898 | — |
| block_4 | BlockNode | B4 | 0x450868 | — |
| stmt_0 | StmtNode | assignment | 0x450864 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76972, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x450864 | 1 |
| expr_3 | ExprNode | None (ram, 0x450870, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x45086c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x45086c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x45086c | 4 |
| expr_9 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x450870 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x450874 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x3e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x450878 | 7 |
| expr_15 | ExprNode | None (ram, 0x450898, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x450888 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x450890 | 9 |
| expr_19 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450890 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x63fe0ffc1ffc0001, 8), (unique, 0x50700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450894 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x450894 | 12 |
| expr_25 | ExprNode | None (ram, 0x450868, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x450894 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x450898 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450898 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450898 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45089c | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4508a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | return | 0x4508a0 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4508a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4508a0 | 21 |
| expr_43 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4508a0 | 22 |
| expr_45 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450864 | (unique, 0x31500, 1) = bool_negate((ram, 0xa76972, 1)) | (unique, 0x31500, 1) | (ram, 0xa76972, 1) | inferred |
| 1 | 0x450864 | if ((unique, 0x31500, 1)) goto (ram, 0x450870, 1) |  | (ram, 0x450870, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x45086c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x45086c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x45086c | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |
| 5 | 0x450870 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x16, 4) | exact |
| 6 | 0x450874 | (register, 0x105, 1) = int_less((const, 0x3e, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3e, 4), (unique, 0x78c00, 4) | inferred |
| 7 | 0x450878 | if ((register, 0x105, 1)) goto (ram, 0x450898, 1) |  | (ram, 0x450898, 1), (register, 0x105, 1) | inferred |
| 8 | 0x450888 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x450890 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 10 | 0x450890 | (register, 0x4040, 8) = int_right((const, 0x63fe0ffc1ffc0001, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x63fe0ffc1ffc0001, 8), (unique, 0x50700, 8) | inferred |
| 11 | 0x450894 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x450894 | if ((unique, 0x30c00, 1)) goto (ram, 0x450868, 1) |  | (ram, 0x450868, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x450894 | (unique, 0x1000000d, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000000d, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x450898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 15 | 0x450898 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x450898 | (unique, 0x1000001e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 17 | 0x45089c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x4508a0 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 19 | 0x4508a0 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 20 | 0x4508a0 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4508a0 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x2d, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x2d, 4) | inferred |
| 22 | 0x4508a0 | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x450858\n0x450864"]
    BB1["Block 1\n0x450870\n0x450878"]
    BB2["Block 2\n0x45087c\n0x450894"]
    BB3["Block 3\n0x450898\n0x4508a0"]
    BB4["Block 4\n0x450868\n0x45086c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450858 | 0x450864 | 0 | 2 |
| 1 | 0x450870 | 0x450878 | 1 | 2 |
| 2 | 0x45087c | 0x450894 | 1 | 2 |
| 3 | 0x450898 | 0x4508a0 | 2 | 0 |
| 4 | 0x450868 | 0x45086c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x450858\n0x450867"]
    BB1["Block 1\n0x450868\n0x45086f"]
    BB2["Block 2\n0x450870\n0x45087b"]
    BB3["Block 3\n0x45087c\n0x450897"]
    BB4["Block 4\n0x450898\n0x4508a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450858 | 0x450867 | 4 |
| 1 | 0x450868 | 0x45086f | 2 |
| 2 | 0x450870 | 0x45087b | 3 |
| 3 | 0x45087c | 0x450897 | 7 |
| 4 | 0x450898 | 0x4508a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalReplaces["InternalReplaces"]
    None_callee[""]
    InternalReplaces --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4508a0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5c8` | — | — | INDIRECTION | No | Yes |
| `0x8a6978` | — | — | DATA | No | Yes |
| `0x925888` | — | — | DATA | No | Yes |
| `0x925980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CHIDKeyboard::InternalReplaces | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
