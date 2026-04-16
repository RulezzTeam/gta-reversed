# Function: `GetBunnyHop`

> **Qualified Name:** `CPad::GetBunnyHop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dee84` |
| **Signature** | `bool GetBunnyHop(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5dee84` .. `0x5deeef` |

## Function Metadata

**Comment:**

Pad.cpp:3675
DWARF DIE: a15dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetBunnyHop(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dee84
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetBunnyHop(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:3675
   DWARF DIE: a15dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetBunnyHop(CPad * this) */

bool __thiscall CPad::GetBunnyHop(CPad *this)

{
  bool bVar1;
  bool bVar2;
  
  if (((this->DisablePlayerControls != 0) || (this->bDisablePlayerJump != '\0')) ||
     (bVar1 = CHID::Implements(HID_MAPPING_BUNNY_HOP), bVar1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_ACCELERATE,true,1);
    if (!bVar1) {
      bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_DRIVE_HYBRID,true,1);
      return bVar1;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dee90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dee90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dee94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dee94` | **CBRANCH** | `` | `(ram, 0x5deeac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dee98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dee98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dee9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5dee9c` | **CBRANCH** | `` | `(ram, 0x5deeac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5deea4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x5f, 4)` | Direct function call |
| 9 | `0x5deea8` | **CBRANCH** | `` | `(ram, 0x5deec0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5deeac` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5deeb0` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5deebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x5deebc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 14 | `0x5deecc` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x5deed0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x2, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 16 | `0x5deed4` | **CBRANCH** | `` | `(ram, 0x5deeb0, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5deed4` | **BOOL_NEGATE** | `(unique, 0x1000001c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x5deeec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 19 | `0x5deeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5deeec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4098, 1) | ? | — | 122 | 189 | 67 |
| bVar2 | (register, 0x4098, 1) | ? | — | 187 | 189 | 2 |
| bVar2 | (register, 0x4098, 1) | ? | — | 188 | 189 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 190 | 137 |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 123 | 52 |
| this | (register, 0x4000, 8) | ? | — | 191 | 192 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4098, 1) | 0x5deeb0 | COPY@0x5deebc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dee84 | — |
| block_1 | BlockNode | B1 | 0x5dee98 | — |
| block_2 | BlockNode | B2 | 0x5deea0 | — |
| block_3 | BlockNode | B3 | 0x5deec0 | — |
| block_4 | BlockNode | B4 | 0x5deed8 | — |
| block_5 | BlockNode | B5 | 0x5deeac | — |
| block_6 | BlockNode | B6 | 0x5deeb0 | — |
| stmt_0 | StmtNode | load | 0x5dee90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dee90 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dee94 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dee94 | 3 |
| expr_7 | ExprNode | None (ram, 0x5deeac, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dee98 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dee98 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x132, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dee9c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dee9c | 7 |
| expr_15 | ExprNode | None (ram, 0x5deeac, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5deea4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x5f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5deea8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5deec0, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5deeac | 10 |
| expr_21 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5deeb0 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5deebc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5deebc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5deecc | 14 |
| expr_29 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5deed0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x2, 4), (const, 0x1, 1), (... | — | — |
| stmt_32 | StmtNode | branch | 0x5deed4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5deeb0, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5deed4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5deeec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x1, 1), ... | — | — |
| stmt_38 | StmtNode | return | 0x5deeec | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5deeec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dee90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dee90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dee94 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dee94 | if ((unique, 0x31300, 1)) goto (ram, 0x5deeac, 1) |  | (ram, 0x5deeac, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dee98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dee98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x132, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x132, 8) | inferred |
| 6 | 0x5dee9c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dee9c | if ((unique, 0x31300, 1)) goto (ram, 0x5deeac, 1) |  | (ram, 0x5deeac, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5deea4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x5f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x5f, 4) | inferred |
| 9 | 0x5deea8 | if ((register, 0x4000, 1)) goto (ram, 0x5deec0, 1) |  | (ram, 0x5deec0, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x5deeac | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5deeb0 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 12 | 0x5deebc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x5deebc | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 14 | 0x5deecc | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x5deed0 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x2, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x2, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 16 | 0x5deed4 | if ((unique, 0x1000001c, 1)) goto (ram, 0x5deeb0, 1) |  | (ram, 0x5deeb0, 1), (unique, 0x1000001c, 1) | inferred |
| 17 | 0x5deed4 | (unique, 0x1000001c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000001c, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x5deeec | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x9e, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 19 | 0x5deeec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5deeec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5dee84\n0x5dee94"]
    BB1["Block 1\n0x5dee98\n0x5dee9c"]
    BB2["Block 2\n0x5deea0\n0x5deea8"]
    BB3["Block 3\n0x5deec0\n0x5deed4"]
    BB4["Block 4\n0x5deed8\n0x5deeec"]
    BB5["Block 5\n0x5deeac\n0x5deeac"]
    BB6["Block 6\n0x5deeb0\n0x5deebc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dee84 | 0x5dee94 | 0 | 2 |
| 1 | 0x5dee98 | 0x5dee9c | 1 | 2 |
| 2 | 0x5deea0 | 0x5deea8 | 1 | 2 |
| 3 | 0x5deec0 | 0x5deed4 | 1 | 2 |
| 4 | 0x5deed8 | 0x5deeec | 1 | 0 |
| 5 | 0x5deeac | 0x5deeac | 3 | 1 |
| 6 | 0x5deeb0 | 0x5deebc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5dee84\n0x5dee97"]
    BB1["Block 1\n0x5dee98\n0x5dee9f"]
    BB2["Block 2\n0x5deea0\n0x5deeab"]
    BB3["Block 3\n0x5deeac\n0x5deeaf"]
    BB4["Block 4\n0x5deeb0\n0x5deebf"]
    BB5["Block 5\n0x5deec0\n0x5deed7"]
    BB6["Block 6\n0x5deed8\n0x5deeef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dee84 | 0x5dee97 | 5 |
| 1 | 0x5dee98 | 0x5dee9f | 2 |
| 2 | 0x5deea0 | 0x5deeab | 3 |
| 3 | 0x5deeac | 0x5deeaf | 1 |
| 4 | 0x5deeb0 | 0x5deebf | 4 |
| 5 | 0x5deec0 | 0x5deed7 | 6 |
| 6 | 0x5deed8 | 0x5deeef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBunnyHop["GetBunnyHop"]
    GetBunnyHop_caller["GetBunnyHop"]
    GetBunnyHop_caller --> GetBunnyHop
    Implements_callee["Implements"]
    GetBunnyHop -->|"call"| Implements_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    GetBunnyHop -->|"call"| IsDoubleTapped_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    GetBunnyHop -->|"call"| IsDoubleTapped_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBunnyHop` | `CPad` | `0x32d300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x5deea4` | No | Yes | Implements |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5deed0` | No | Yes | IsDoubleTapped |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5deeec` | No | Yes | IsDoubleTapped |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a30` | — | — | DATA | No | Yes |
| `0x32d30c` | CPad::GetBunnyHop | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c50` | — | — | INDIRECTION | No | Yes |
| `0x8d11b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetBunnyHop | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

