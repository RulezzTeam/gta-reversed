# Function: `UpHeld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45360c` |
| **Signature** | `bool UpHeld(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x45360c` .. `0x45366b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:863
DWARF DIE: 2ca9e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45360c
 * Signature: bool UpHeld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:863
   DWARF DIE: 2ca9e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool UpHeld(void)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_MENU_UP);
  if ((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar1)) {
    bVar1 = CHID::IsPressed(HID_MAPPING_MENU_UP,(float *)0x0);
    if (bVar1) {
      return true;
    }
    bVar1 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y);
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
| 0 | `0x453618` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3d, 4)` | Direct function call |
| 1 | `0x45361c` | **CBRANCH** | `` | `(ram, 0x45362c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x453624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 3 | `0x453628` | **CBRANCH** | `` | `(ram, 0x453660, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x453634` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x453638` | **CBRANCH** | `` | `(ram, 0x453648, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x453644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x453644` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x45364c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 9 | `0x453650` | **CBRANCH** | `` | `(ram, 0x453660, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45365c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x45365c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x453668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x453668` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 9 | 14 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45360c | — |
| block_1 | BlockNode | B1 | 0x453620 | — |
| block_2 | BlockNode | B2 | 0x45362c | — |
| block_3 | BlockNode | B3 | 0x453648 | — |
| block_4 | BlockNode | B4 | 0x453660 | — |
| block_5 | BlockNode | B5 | 0x453654 | — |
| block_6 | BlockNode | B6 | 0x45363c | — |
| stmt_0 | StmtNode | call | 0x453618 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3d, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x45361c | 1 |
| expr_3 | ExprNode | None (ram, 0x45362c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x453624 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x453628 | 3 |
| expr_7 | ExprNode | None (ram, 0x453660, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x453634 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x453638 | 5 |
| expr_11 | ExprNode | None (ram, 0x453648, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | return | 0x453644 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x453644 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x45364c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x453650 | 9 |
| expr_19 | ExprNode | None (ram, 0x453660, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x45365c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x45365c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | return | 0x453668 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x453668 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x453618 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3d, 4) | inferred |
| 1 | 0x45361c | if ((register, 0x4000, 1)) goto (ram, 0x45362c, 1) |  | (ram, 0x45362c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x453624 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x453628 | if ((register, 0x4000, 1)) goto (ram, 0x453660, 1) |  | (ram, 0x453660, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x453634 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | inferred |
| 5 | 0x453638 | if ((register, 0x4000, 1)) goto (ram, 0x453648, 1) |  | (ram, 0x453648, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x453644 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x453644 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x45364c | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x453650 | if ((register, 0x4000, 1)) goto (ram, 0x453660, 1) |  | (ram, 0x453660, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x45365c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x45365c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x453668 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x453668 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x45360c\n0x45361c"]
    BB1["Block 1\n0x453620\n0x453628"]
    BB2["Block 2\n0x45362c\n0x453638"]
    BB3["Block 3\n0x453648\n0x453650"]
    BB4["Block 4\n0x453660\n0x453668"]
    BB5["Block 5\n0x453654\n0x45365c"]
    BB6["Block 6\n0x45363c\n0x453644"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45360c | 0x45361c | 0 | 2 |
| 1 | 0x453620 | 0x453628 | 1 | 2 |
| 2 | 0x45362c | 0x453638 | 2 | 2 |
| 3 | 0x453648 | 0x453650 | 1 | 2 |
| 4 | 0x453660 | 0x453668 | 2 | 0 |
| 5 | 0x453654 | 0x45365c | 1 | 0 |
| 6 | 0x45363c | 0x453644 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x45360c\n0x45361f"]
    BB1["Block 1\n0x453620\n0x45362b"]
    BB2["Block 2\n0x45362c\n0x45363b"]
    BB3["Block 3\n0x45363c\n0x453647"]
    BB4["Block 4\n0x453648\n0x453653"]
    BB5["Block 5\n0x453654\n0x45365f"]
    BB6["Block 6\n0x453660\n0x45366b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45360c | 0x45361f | 5 |
| 1 | 0x453620 | 0x45362b | 3 |
| 2 | 0x45362c | 0x45363b | 4 |
| 3 | 0x45363c | 0x453647 | 3 |
| 4 | 0x453648 | 0x453653 | 3 |
| 5 | 0x453654 | 0x45365f | 3 |
| 6 | 0x453660 | 0x45366b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322af0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpHeld["UpHeld"]
    UpHeld_caller["UpHeld"]
    UpHeld_caller --> UpHeld
    Implements_callee["Implements"]
    UpHeld -->|"call"| Implements_callee
    Implements_callee["Implements"]
    UpHeld -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    UpHeld -->|"call"| IsPressed_callee
    IsPressedNegative_callee["IsPressedNegative"]
    UpHeld -->|"call"| IsPressedNegative_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpHeld` | `—` | `0x3243b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x453618` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x453624` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x453634` | No | Yes | IsPressed |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x45364c` | No | Yes | IsPressedNegative |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943288` | — | — | DATA | No | Yes |
| `0x3243bc` | UpHeld | — | COMPUTED_CALL | Yes | Yes |
| `0x86e778` | — | — | INDIRECTION | No | Yes |
| `0x8a7078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | UpHeld | — | WRITE | Yes | Yes |
