# Function: `Render`

> **Qualified Name:** `CCredits::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64796c` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x64796c` .. `0x6479c3` |

## Function Metadata

**Comment:**

credits_overlay.cpp:45
DWARF DIE: bd81a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64796c
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderCredits @ 0x6479c4 | CCredits
 */

/* credits_overlay.cpp:45
   DWARF DIE: bd81a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCredits::Render(void)

{
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (((bCreditsGoing) && (gMobileMenu.screenStack.numEntries == 0)) &&
     (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
    printingCredits = true;
    RenderCredits();
    printingCredits = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647978` | **CBRANCH** | `` | `(ram, 0x6479c0, 1), (ram, 0xdc7e84, 1)` | Conditional branch based on boolean condition |
| 1 | `0x647988` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x647988` | **CBRANCH** | `` | `(ram, 0x6479c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x647990` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x647990` | **CBRANCH** | `` | `(ram, 0x6479c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6479ac` | **COPY** | `(ram, 0xd43668, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6479b0` | **CALL** | `` | `(ram, 0x6479c4, 8)` | Direct function call |
| 7 | `0x6479b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6479b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6479b0` | **INDIRECT** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6479b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6479b8` | **COPY** | `(ram, 0xd43668, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6479c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x6479c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 14 | `0x6479c0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6479c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6479c0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6479c0` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 18 | `0x6479c0` | **MULTIEQUAL** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6479c0` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 20 | `0x6479c0` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64796c | — |
| block_1 | BlockNode | B1 | 0x64797c | — |
| block_2 | BlockNode | B2 | 0x64798c | — |
| block_3 | BlockNode | B3 | 0x647994 | — |
| block_4 | BlockNode | B4 | 0x6479c0 | — |
| stmt_0 | StmtNode | branch | 0x647978 | 0 |
| expr_1 | ExprNode | None (ram, 0x6479c0, 1), (ram, 0xdc7e84, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x647988 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x647988 | 2 |
| expr_5 | ExprNode | None (ram, 0x6479c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x647990 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x647990 | 4 |
| expr_9 | ExprNode | None (ram, 0x6479c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6479ac | 5 |
| expr_11 | ExprNode | (ram, 0xd43668, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6479b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6479c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6479b0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6479b0 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6479b0 | 9 |
| expr_19 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6479b0 | 10 |
| expr_21 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6479b8 | 11 |
| expr_23 | ExprNode | (ram, 0xd43668, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6479c0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6479c0 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6479c0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_30 | StmtNode | assignment | 0x6479c0 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6479c0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x6479c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6479c0 | 18 |
| expr_37 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd43668, 1)... | — | — |
| stmt_38 | StmtNode | assignment | 0x6479c0 | 19 |
| expr_39 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6479c0 | 20 |
| expr_41 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x647978 | if ((ram, 0xdc7e84, 1)) goto (ram, 0x6479c0, 1) |  | (ram, 0x6479c0, 1), (ram, 0xdc7e84, 1) | inferred |
| 1 | 0x647988 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 2 | 0x647988 | if ((unique, 0x31300, 1)) goto (ram, 0x6479c0, 1) |  | (ram, 0x6479c0, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x647990 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x647990 | if ((unique, 0x31400, 1)) goto (ram, 0x6479c0, 1) |  | (ram, 0x6479c0, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x6479ac | (ram, 0xd43668, 1) = copy((const, 0x1, 1)) | (ram, 0xd43668, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6479b0 | (ram, 0x6479c4, 8)() |  | (ram, 0x6479c4, 8) | inferred |
| 7 | 0x6479b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2c, 4) | inferred |
| 8 | 0x6479b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x6479b0 | (ram, 0xd43668, 1) = indirect((ram, 0xd43668, 1), (const, 0x2c, 4)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1), (const, 0x2c, 4) | inferred |
| 10 | 0x6479b0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x2c, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x6479b8 | (ram, 0xd43668, 1) = copy((const, 0x0, 1)) | (ram, 0xd43668, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6479c0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x6479c0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 14 | 0x6479c0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 15 | 0x6479c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 16 | 0x6479c0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 17 | 0x6479c0 | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 18 | 0x6479c0 | (ram, 0xd43668, 1) = phi((ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0xd43668, 1), (ram, 0... | inferred |
| 19 | 0x6479c0 | (ram, 0xdc7e84, 1) = copy((ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1) | inferred |
| 20 | 0x6479c0 | (ram, 0xdc7e84, 1) = phi((ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x64796c\n0x647978"]
    BB1["Block 1\n0x64797c\n0x647988"]
    BB2["Block 2\n0x64798c\n0x647990"]
    BB3["Block 3\n0x647994\n0x6479bc"]
    BB4["Block 4\n0x6479c0\n0x6479c0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64796c | 0x647978 | 0 | 2 |
| 1 | 0x64797c | 0x647988 | 1 | 2 |
| 2 | 0x64798c | 0x647990 | 1 | 2 |
| 3 | 0x647994 | 0x6479bc | 1 | 1 |
| 4 | 0x6479c0 | 0x6479c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x64796c\n0x64797b"]
    BB1["Block 1\n0x64797c\n0x64798b"]
    BB2["Block 2\n0x64798c\n0x647993"]
    BB3["Block 3\n0x647994\n0x6479bf"]
    BB4["Block 4\n0x6479c0\n0x6479c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64796c | 0x64797b | 4 |
| 1 | 0x64797c | 0x64798b | 4 |
| 2 | 0x64798c | 0x647993 | 2 |
| 3 | 0x647994 | 0x6479bf | 11 |
| 4 | 0x6479c0 | 0x6479c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6479c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RenderCredits_callee["RenderCredits"]
    Render -->|"call"| RenderCredits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCredits` | `0x32e200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderCredits` | `CCredits` | `0x6479c4` | `0x6479b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481b0` | — | — | DATA | No | Yes |
| `0x32e20c` | CCredits::Render | CCredits | COMPUTED_CALL | Yes | Yes |
| `0x87b1d0` | — | — | INDIRECTION | No | Yes |
| `0x8db458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCredits::Render | CCredits | DATA | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

