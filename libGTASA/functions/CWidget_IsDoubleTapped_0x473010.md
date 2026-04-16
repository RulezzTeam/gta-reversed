# Function: `IsDoubleTapped`

> **Qualified Name:** `CWidget::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473010` |
| **Signature** | `bool IsDoubleTapped(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x473010` .. `0x473083` |

## Function Metadata

**Comment:**

Widget.cpp:505
DWARF DIE: 307a4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoubleTapped(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473010
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsDoubleTapped(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsDoubleTapped @ 0x3268b0 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetNumTapsInTime @ 0x472d78 | CWidget
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:505
   DWARF DIE: 307a4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoubleTapped(CWidget * this) */

bool __thiscall CWidget::IsDoubleTapped(CWidget *this)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = CHID::Replaces(this->m_HIDMapping);
  if (bVar1) {
    bVar1 = CHID::IsDoubleTapped(this->m_HIDMapping);
    return bVar1;
  }
  bVar1 = CHID::Implements(this->m_HIDMapping);
  if ((bVar1) && (bVar1 = CHID::IsDoubleTapped(this->m_HIDMapping), bVar1)) {
    bVar1 = true;
  }
  else {
    iVar2 = GetNumTapsInTime(this,0.33);
    bVar1 = 1 < iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x473020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x473024` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (unique, 0x48f00, 4)` | Direct function call |
| 3 | `0x473028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x473028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47302c` | **CBRANCH** | `` | `(ram, 0x473040, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47303c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3268b0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x47303c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x47303c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 9 | `0x473044` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 10 | `0x473048` | **CBRANCH** | `` | `(ram, 0x473060, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x47304c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x47304c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x473050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3268b0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 14 | `0x473054` | **CBRANCH** | `` | `(ram, 0x473060, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x473058` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x47305c` | **BRANCH** | `` | `(ram, 0x473078, 1)` | Unconditional jump to target address |
| 17 | `0x47306c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x472d78, 8), (register, 0x4000, 8), (const, 0x3ea8f5c3, 4)` | Direct function call |
| 18 | `0x473074` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 19 | `0x473078` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x473080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x473080` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 82 | 95 | 13 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 95 | 279 | 184 |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 29 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 193 | 279 | 86 |
| bVar1 | (register, 0x4000, 1) | ? | — | 279 | 280 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 192 | 152 |
| this | (register, 0x4000, 8) | ? | — | 82 | 305 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x473078 | COPY@0x473080 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473010 | — |
| block_1 | BlockNode | B1 | 0x473040 | — |
| block_2 | BlockNode | B2 | 0x47304c | — |
| block_3 | BlockNode | B3 | 0x473060 | — |
| block_4 | BlockNode | B4 | 0x473058 | — |
| block_5 | BlockNode | B5 | 0x473078 | — |
| block_6 | BlockNode | B6 | 0x473030 | — |
| stmt_0 | StmtNode | load | 0x473020 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473020 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x473024 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x473028 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473028 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x47302c | 5 |
| expr_11 | ExprNode | None (ram, 0x473040, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x47303c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x3268b0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x47303c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x47303c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x473044 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x473048 | 10 |
| expr_21 | ExprNode | None (ram, 0x473060, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x47304c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47304c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x473050 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x3268b0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x473054 | 14 |
| expr_29 | ExprNode | None (ram, 0x473060, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x473058 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x47305c | 16 |
| expr_33 | ExprNode | None (ram, 0x473078, 1) | — | — |
| stmt_34 | StmtNode | call | 0x47306c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x472d78, 8), (register, 0x4000, 8), (const, 0x3e... | — | — |
| stmt_36 | StmtNode | assignment | 0x473074 | 18 |
| expr_37 | ExprNode | (unique, 0x5a00, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x473078 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5a00, 1) | — | — |
| stmt_40 | StmtNode | return | 0x473080 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x473080 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x473020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x473024 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (unique, 0x48f00, 4) | inferred |
| 3 | 0x473028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x473028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x47302c | if ((register, 0x4000, 1)) goto (ram, 0x473040, 1) |  | (ram, 0x473040, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x47303c | (register, 0x4000, 1) = (ram, 0x3268b0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x3268b0, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x47303c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x47303c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x473044 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 10 | 0x473048 | if ((register, 0x4000, 1)) goto (ram, 0x473060, 1) |  | (ram, 0x473060, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x47304c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x47304c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x473050 | (register, 0x4000, 1) = (ram, 0x3268b0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x3268b0, 8), (unique, 0x48f00, 4) | inferred |
| 14 | 0x473054 | if ((register, 0x4000, 1)) goto (ram, 0x473060, 1) |  | (ram, 0x473060, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x473058 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x47305c | branch((ram, 0x473078, 1)) |  | (ram, 0x473078, 1) | inferred |
| 17 | 0x47306c | (register, 0x4000, 4) = (ram, 0x472d78, 8)((register, 0x4000, 8), (const, 0x3ea8f5c3, 4)) | (register, 0x4000, 4) | (ram, 0x472d78, 8), (register, 0x4000, 8), (const, 0x3ea8f5c3, 4) | inferred |
| 18 | 0x473074 | (unique, 0x5a00, 1) = int_sless((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x5a00, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x473078 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5a00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5a00, 1) | inferred |
| 20 | 0x473080 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x473080 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x473010\n0x47302c"]
    BB1["Block 1\n0x473040\n0x473048"]
    BB2["Block 2\n0x47304c\n0x473054"]
    BB3["Block 3\n0x473060\n0x473074"]
    BB4["Block 4\n0x473058\n0x47305c"]
    BB5["Block 5\n0x473078\n0x473080"]
    BB6["Block 6\n0x473030\n0x47303c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473010 | 0x47302c | 0 | 2 |
| 1 | 0x473040 | 0x473048 | 1 | 2 |
| 2 | 0x47304c | 0x473054 | 1 | 2 |
| 3 | 0x473060 | 0x473074 | 2 | 1 |
| 4 | 0x473058 | 0x47305c | 1 | 1 |
| 5 | 0x473078 | 0x473080 | 2 | 0 |
| 6 | 0x473030 | 0x47303c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x473010\n0x47302f"]
    BB1["Block 1\n0x473030\n0x47303f"]
    BB2["Block 2\n0x473040\n0x47304b"]
    BB3["Block 3\n0x47304c\n0x473057"]
    BB4["Block 4\n0x473058\n0x47305f"]
    BB5["Block 5\n0x473060\n0x473077"]
    BB6["Block 6\n0x473078\n0x473083"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473010 | 0x47302f | 8 |
| 1 | 0x473030 | 0x47303f | 4 |
| 2 | 0x473040 | 0x47304b | 3 |
| 3 | 0x47304c | 0x473057 | 3 |
| 4 | 0x473058 | 0x47305f | 2 |
| 5 | 0x473060 | 0x473077 | 6 |
| 6 | 0x473078 | 0x473083 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x3268b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3268b0, 8) |
| call_arg | callee: (ram, 0x472d78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsDoubleTapped
    Replaces_callee["Replaces"]
    IsDoubleTapped -->|"call"| Replaces_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
    Implements_callee["Implements"]
    IsDoubleTapped -->|"call"| Implements_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
    GetNumTapsInTime_callee["GetNumTapsInTime"]
    IsDoubleTapped -->|"call"| GetNumTapsInTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDoubleTapped` | `CWidget` | `0x326740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x473024` | No | Yes | Replaces |
| `IsDoubleTapped` | `CHID` | `0x3268b0` | `0x47303c` | No | Yes | IsDoubleTapped |
| `Implements` | `CHID` | `0x321cd0` | `0x473044` | No | Yes | Implements |
| `IsDoubleTapped` | `CHID` | `0x3268b0` | `0x473050` | No | Yes | IsDoubleTapped |
| `GetNumTapsInTime` | `CWidget` | `0x472d78` | `0x47306c` | No | No |  |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944450` | — | — | DATA | No | Yes |
| `0x32674c` | CWidget::IsDoubleTapped | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3d8` | — | — | INDIRECTION | No | Yes |
| `0x8aa4e0` | — | — | DATA | No | Yes |
| `0x926c18` | — | — | DATA | No | Yes |
| `0x926d40` | — | — | DATA | No | Yes |
| `0x926e68` | — | — | DATA | No | Yes |
| `0x926f90` | — | — | DATA | No | Yes |
| `0x9270c0` | — | — | DATA | No | Yes |
| `0x927368` | — | — | DATA | No | Yes |
| `0x927490` | — | — | DATA | No | Yes |
| `0x9275b8` | — | — | DATA | No | Yes |
| `0x9276e0` | — | — | DATA | No | Yes |
| `0x927808` | — | — | DATA | No | Yes |
| `0x927930` | — | — | DATA | No | Yes |
| `0x927a58` | — | — | DATA | No | Yes |
| `0x927b80` | — | — | DATA | No | Yes |
| `0x927ca8` | — | — | DATA | No | Yes |
| `0x927dd0` | — | — | DATA | No | Yes |
| `0x927ef8` | — | — | DATA | No | Yes |
| `0x928020` | — | — | DATA | No | Yes |
| `0x928148` | — | — | DATA | No | Yes |
| `0x928270` | — | — | DATA | No | Yes |
| `0x928398` | — | — | DATA | No | Yes |
| `0x9285e8` | — | — | DATA | No | Yes |
| `0x928710` | — | — | DATA | No | Yes |
| `0x928838` | — | — | DATA | No | Yes |
| `0x928960` | — | — | DATA | No | Yes |
| `0x928a88` | — | — | DATA | No | Yes |
| `0x928bb0` | — | — | DATA | No | Yes |
| `0x928cd8` | — | — | DATA | No | Yes |
| `0x928e08` | — | — | DATA | No | Yes |
| `0x928f38` | — | — | DATA | No | Yes |
| `0x929068` | — | — | DATA | No | Yes |
| `0x929190` | — | — | DATA | No | Yes |
| `0x9292b8` | — | — | DATA | No | Yes |
| `0x9293e0` | — | — | DATA | No | Yes |
| `0x929508` | — | — | DATA | No | Yes |
| `0x929630` | — | — | DATA | No | Yes |
| `0x929758` | — | — | DATA | No | Yes |
| `0x929880` | — | — | DATA | No | Yes |
| `0x9299a8` | — | — | DATA | No | Yes |
| `0x929ad0` | — | — | DATA | No | Yes |
| `0x929bf8` | — | — | DATA | No | Yes |
| `0x929d20` | — | — | DATA | No | Yes |
| `0x929e48` | — | — | DATA | No | Yes |
| `0x929f70` | — | — | DATA | No | Yes |
| `0x92a098` | — | — | DATA | No | Yes |
| `0x92a2e8` | — | — | DATA | No | Yes |
| `0x92a410` | — | — | DATA | No | Yes |
| `0x92a538` | — | — | DATA | No | Yes |
| `0x92a660` | — | — | DATA | No | Yes |
| `0x92a8b0` | — | — | DATA | No | Yes |
| `0x92a9d8` | — | — | DATA | No | Yes |
| `0x92ab00` | — | — | DATA | No | Yes |
| `0x92ac28` | — | — | DATA | No | Yes |
| `0x92ad50` | — | — | DATA | No | Yes |
| `0x92ae78` | — | — | DATA | No | Yes |
| `0x92afa0` | — | — | DATA | No | Yes |
| `0x92b0c8` | — | — | DATA | No | Yes |
| `0x92b1f0` | — | — | DATA | No | Yes |
| `0x92b318` | — | — | DATA | No | Yes |
| `0x92b440` | — | — | DATA | No | Yes |
| `0x92b568` | — | — | DATA | No | Yes |
| `0x92b690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsDoubleTapped | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
