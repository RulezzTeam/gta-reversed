# Function: `GetJump`

> **Qualified Name:** `CPad::GetJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5def14` |
| **Signature** | `bool GetJump(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5def14` .. `0x5def83` |

## Function Metadata

**Comment:**

Pad.cpp:3696
DWARF DIE: a15e1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetJump(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5def14
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetJump(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3696
   DWARF DIE: a15e1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetJump(CPad * this) */

bool __thiscall CPad::GetJump(CPad *this)

{
  bool bVar1;
  
  if (((this->DisablePlayerControls == 0) && (this->bDisablePlayerJump == '\0')) &&
     (bVar1 = CCamera::IsTargetingActive(&TheCamera), !bVar1)) {
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_SPRINT,true,1);
    if (bVar1) {
      return true;
    }
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_BUTTON_SPRINT,true,1);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5def20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5def20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5def24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5def24` | **CBRANCH** | `` | `(ram, 0x5def70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5def28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5def28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5def2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5def2c` | **CBRANCH** | `` | `(ram, 0x5def70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5def38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 9 | `0x5def38` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5def3c` | **CBRANCH** | `` | `(ram, 0x5def70, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5def3c` | **BOOL_NEGATE** | `(unique, 0x1000001d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x5def50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 13 | `0x5def54` | **CBRANCH** | `` | `(ram, 0x5def74, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5def68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 15 | `0x5def6c` | **CBRANCH** | `` | `(ram, 0x5def74, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5def80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5def80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x5def80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x5def80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5def80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x5def80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 209 | 210 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 197 | 167 |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |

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

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5def14 | — |
| block_1 | BlockNode | B1 | 0x5def28 | — |
| block_2 | BlockNode | B2 | 0x5def30 | — |
| block_3 | BlockNode | B3 | 0x5def40 | — |
| block_4 | BlockNode | B4 | 0x5def74 | — |
| block_5 | BlockNode | B5 | 0x5def58 | — |
| block_6 | BlockNode | B6 | 0x5def74 | — |
| block_7 | BlockNode | B7 | 0x5def70 | — |
| stmt_0 | StmtNode | load | 0x5def20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5def20 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5def24 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5def24 | 3 |
| expr_7 | ExprNode | None (ram, 0x5def70, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5def28 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5def28 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x132, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5def2c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5def2c | 7 |
| expr_15 | ExprNode | None (ram, 0x5def70, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5def38 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5def38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5def3c | 10 |
| expr_21 | ExprNode | None (ram, 0x5def70, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5def3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x5def50 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), ... | — | — |
| stmt_26 | StmtNode | branch | 0x5def54 | 13 |
| expr_27 | ExprNode | None (ram, 0x5def74, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5def68 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x1, 1), ... | — | — |
| stmt_30 | StmtNode | branch | 0x5def6c | 15 |
| expr_31 | ExprNode | None (ram, 0x5def74, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5def80 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5def80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5def80 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5def80 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5def80 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5def80 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5def20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5def20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5def24 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5def24 | if ((unique, 0x31300, 1)) goto (ram, 0x5def70, 1) |  | (ram, 0x5def70, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5def28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5def28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x132, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x132, 8) | inferred |
| 6 | 0x5def2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5def2c | if ((unique, 0x31300, 1)) goto (ram, 0x5def70, 1) |  | (ram, 0x5def70, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5def38 | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x1000001e, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x1000001e, 8) | inferred |
| 9 | 0x5def38 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x5def3c | if ((unique, 0x1000001d, 1)) goto (ram, 0x5def70, 1) |  | (ram, 0x5def70, 1), (unique, 0x1000001d, 1) | inferred |
| 11 | 0x5def3c | (unique, 0x1000001d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000001d, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x5def50 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 13 | 0x5def54 | if ((register, 0x4000, 1)) goto (ram, 0x5def74, 1) |  | (ram, 0x5def74, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x5def68 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x1f, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 15 | 0x5def6c | if ((register, 0x4000, 1)) goto (ram, 0x5def74, 1) |  | (ram, 0x5def74, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x5def80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5def80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x5def80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x5def80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5def80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x5def80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5def14\n0x5def24"]
    BB1["Block 1\n0x5def28\n0x5def2c"]
    BB2["Block 2\n0x5def30\n0x5def3c"]
    BB3["Block 3\n0x5def40\n0x5def54"]
    BB4["Block 4\n0x5def74\n0x5def80"]
    BB5["Block 5\n0x5def58\n0x5def6c"]
    BB6["Block 6\n0x5def74\n0x5def80"]
    BB7["Block 7\n0x5def70\n0x5def80"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5def14 | 0x5def24 | 0 | 2 |
| 1 | 0x5def28 | 0x5def2c | 1 | 2 |
| 2 | 0x5def30 | 0x5def3c | 1 | 2 |
| 3 | 0x5def40 | 0x5def54 | 1 | 2 |
| 4 | 0x5def74 | 0x5def80 | 1 | 0 |
| 5 | 0x5def58 | 0x5def6c | 1 | 2 |
| 6 | 0x5def74 | 0x5def80 | 1 | 0 |
| 7 | 0x5def70 | 0x5def80 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5def14\n0x5def27"]
    BB1["Block 1\n0x5def28\n0x5def2f"]
    BB2["Block 2\n0x5def30\n0x5def3f"]
    BB3["Block 3\n0x5def40\n0x5def57"]
    BB4["Block 4\n0x5def58\n0x5def6f"]
    BB5["Block 5\n0x5def70\n0x5def73"]
    BB6["Block 6\n0x5def74\n0x5def83"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5def14 | 0x5def27 | 5 |
| 1 | 0x5def28 | 0x5def2f | 2 |
| 2 | 0x5def30 | 0x5def3f | 4 |
| 3 | 0x5def40 | 0x5def57 | 6 |
| 4 | 0x5def58 | 0x5def6f | 6 |
| 5 | 0x5def70 | 0x5def73 | 1 |
| 6 | 0x5def74 | 0x5def83 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce70, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetJump["GetJump"]
    GetJump_caller["GetJump"]
    GetJump_caller --> GetJump
    IsTargetingActive_callee["IsTargetingActive"]
    GetJump -->|"call"| IsTargetingActive_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    GetJump -->|"call"| IsDoubleTapped_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    GetJump -->|"call"| IsDoubleTapped_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetJump` | `CPad` | `0x31d5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5def38` | No | Yes | IsTargetingActive |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5def50` | No | Yes | IsDoubleTapped |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5def68` | No | Yes | IsDoubleTapped |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb98` | — | — | DATA | No | Yes |
| `0x31d5dc` | CPad::GetJump | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c60` | — | — | INDIRECTION | No | Yes |
| `0x8d11e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetJump | CPad | WRITE | Yes | Yes |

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

