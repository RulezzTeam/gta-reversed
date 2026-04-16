# Function: `Update`

> **Qualified Name:** `CCredits::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c85e4` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7c85e4` .. `0x7c863b` |

## Function Metadata

**Comment:**

credits.cpp:58
DWARF DIE: 1217246
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c85e4
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 */

/* credits.cpp:58
   DWARF DIE: 1217246
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCredits::Update(void)

{
  bool bVar1;
  
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((((bCreditsGoing) && (gMobileMenu.screenStack.numEntries == 0)) &&
      (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) &&
     (bVar1 = CTouchInterface::IsReleased(WIDGET_SKIP_CUTSCENE,(CVector2D *)0x0,2), bVar1)) {
    bCreditsGoing = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c85fc` | **CBRANCH** | `` | `(ram, 0x7c8630, 1), (ram, 0xdc7e84, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7c860c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x7c860c` | **CBRANCH** | `` | `(ram, 0x7c8630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c8614` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7c8614` | **CBRANCH** | `` | `(ram, 0x7c8630, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c8624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x7c8624` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c8624` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c8624` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c8628` | **CBRANCH** | `` | `(ram, 0x7c8630, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c862c` | **COPY** | `(ram, 0xdc7e84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7c8630` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7c8630` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7c8630` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7c8638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7c8638` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 16 | `0x7c8638` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 17 | `0x7c8638` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c85e4 | — |
| block_1 | BlockNode | B1 | 0x7c8600 | — |
| block_2 | BlockNode | B2 | 0x7c8610 | — |
| block_3 | BlockNode | B3 | 0x7c8618 | — |
| block_4 | BlockNode | B4 | 0x7c862c | — |
| block_5 | BlockNode | B5 | 0x7c8630 | — |
| stmt_0 | StmtNode | branch | 0x7c85fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7c8630, 1), (ram, 0xdc7e84, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c860c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7c860c | 2 |
| expr_5 | ExprNode | None (ram, 0x7c8630, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8614 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7c8614 | 4 |
| expr_9 | ExprNode | None (ram, 0x7c8630, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7c8624 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), ... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8624 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8624 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8624 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7c8628 | 9 |
| expr_19 | ExprNode | None (ram, 0x7c8630, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c862c | 10 |
| expr_21 | ExprNode | (ram, 0xdc7e84, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c8630 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x7c8630 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7c8630 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)... | — | — |
| stmt_28 | StmtNode | return | 0x7c8638 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8638 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c8638 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8638 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c85fc | if ((ram, 0xdc7e84, 1)) goto (ram, 0x7c8630, 1) |  | (ram, 0x7c8630, 1), (ram, 0xdc7e84, 1) | inferred |
| 1 | 0x7c860c | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7c860c | if ((unique, 0x31300, 1)) goto (ram, 0x7c8630, 1) |  | (ram, 0x7c8630, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7c8614 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c8614 | if ((unique, 0x31400, 1)) goto (ram, 0x7c8630, 1) |  | (ram, 0x7c8630, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x7c8624 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x29, 4), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 6 | 0x7c8624 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x28, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x28, 4) | inferred |
| 7 | 0x7c8624 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x28, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x28, 4) | inferred |
| 8 | 0x7c8624 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x28, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x28, 4) | inferred |
| 9 | 0x7c8628 | if ((register, 0x4000, 1)) goto (ram, 0x7c8630, 1) |  | (ram, 0x7c8630, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x7c862c | (ram, 0xdc7e84, 1) = copy((const, 0x0, 1)) | (ram, 0xdc7e84, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7c8630 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 12 | 0x7c8630 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 13 | 0x7c8630 | (ram, 0xdc7e84, 1) = phi((ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0... | inferred |
| 14 | 0x7c8638 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7c8638 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 16 | 0x7c8638 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 17 | 0x7c8638 | (ram, 0xdc7e84, 1) = copy((ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85e4\n0x7c85fc"]
    BB1["Block 1\n0x7c8600\n0x7c860c"]
    BB2["Block 2\n0x7c8610\n0x7c8614"]
    BB3["Block 3\n0x7c8618\n0x7c8628"]
    BB4["Block 4\n0x7c862c\n0x7c862c"]
    BB5["Block 5\n0x7c8630\n0x7c8638"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c85e4 | 0x7c85fc | 0 | 2 |
| 1 | 0x7c8600 | 0x7c860c | 1 | 2 |
| 2 | 0x7c8610 | 0x7c8614 | 1 | 2 |
| 3 | 0x7c8618 | 0x7c8628 | 1 | 2 |
| 4 | 0x7c862c | 0x7c862c | 1 | 1 |
| 5 | 0x7c8630 | 0x7c8638 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85e4\n0x7c85ff"]
    BB1["Block 1\n0x7c8600\n0x7c860f"]
    BB2["Block 2\n0x7c8610\n0x7c8617"]
    BB3["Block 3\n0x7c8618\n0x7c862b"]
    BB4["Block 4\n0x7c862c\n0x7c862f"]
    BB5["Block 5\n0x7c8630\n0x7c863b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c85e4 | 0x7c85ff | 7 |
| 1 | 0x7c8600 | 0x7c860f | 4 |
| 2 | 0x7c8610 | 0x7c8617 | 2 |
| 3 | 0x7c8618 | 0x7c862b | 5 |
| 4 | 0x7c862c | 0x7c862f | 1 |
| 5 | 0x7c8630 | 0x7c863b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCredits` | `0x31b660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x7c8624` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ebe0` | — | — | DATA | No | Yes |
| `0x31b66c` | CCredits::Update | CCredits | COMPUTED_CALL | Yes | Yes |
| `0x886188` | — | — | INDIRECTION | No | Yes |
| `0x9094b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCredits::Update | CCredits | WRITE | Yes | Yes |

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

