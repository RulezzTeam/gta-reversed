# Function: `DrawMissionTimers`

> **Qualified Name:** `CHud::DrawMissionTimers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61df8c` |
| **Signature** | `void DrawMissionTimers(CHud * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x61df8c` .. `0x61dfef` |

## Function Metadata

**Comment:**

hud.cpp:1646
DWARF DIE: b09a17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61df8c
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawMissionTimers(CHud * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CHud * | CHud
 */

/* hud.cpp:1646
   DWARF DIE: b09a17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void __thiscall CHud::DrawMissionTimers(CHud *this)

{
  if (((CUserDisplay::OnscnTimer.ClockOrCountersToDisplay != '\0') &&
      (m_BigMessage[4][0] == 0 || bScriptForceDisplayWithCounters != '\0')) &&
     (CGarages::MessageIDString[0] == '\0')) {
    CTouchInterface::IsReleased(WIDGET_MISSION_TIMERS,(CVector2D *)0x0,2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61dfac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20180, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x61dfb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20dfd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x61dfc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc720, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x61dfc0` | **CBRANCH** | `` | `(ram, 0x61dfec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61dfc8` | **CBRANCH** | `` | `(ram, 0x61dfec, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 5 | `0x61dfc8` | **BOOL_OR** | `(unique, 0x10000015, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 6 | `0x61dfd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8556c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x61dfd8` | **CBRANCH** | `` | `(ram, 0x61dfec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61dfe8` | **CALL** | `` | `(ram, 0x31c900, 8), (const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x61dfe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x61dfe8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61dfe8` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 12 | `0x61dfe8` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61dfe8` | **COPY** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1)` | Direct copy/assignment of a value |
| 14 | `0x61dfe8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61dfe8` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 16 | `0x61dfe8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61dfe8` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 18 | `0x61dfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x61dfec` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 20 | `0x61dfec` | **COPY** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1)` | Direct copy/assignment of a value |
| 21 | `0x61dfec` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 22 | `0x61dfec` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHud * | 1 |

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61df8c | — |
| block_1 | BlockNode | B1 | 0x61dfc4 | — |
| block_2 | BlockNode | B2 | 0x61dfcc | — |
| block_3 | BlockNode | B3 | 0x61dfec | — |
| block_4 | BlockNode | B4 | 0x61dfdc | — |
| stmt_0 | StmtNode | assignment | 0x61dfac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd20180, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x61dfb8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xd20dfd, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61dfc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc720, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x61dfc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x61dfec, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x61dfc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x61dfec, 1), (unique, 0x10000015, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61dfc8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61dfd8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (ram, 0xa8556c, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x61dfd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x61dfec, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x61dfe8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31c900, 8), (const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | return | 0x61dfe8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61dfe8 | 10 |
| expr_21 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61dfe8 | 11 |
| expr_23 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x61dfe8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61dfe8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x61dfe8 | 14 |
| expr_29 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61dfe8 | 15 |
| expr_31 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x61dfe8 | 16 |
| expr_33 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61dfe8 | 17 |
| expr_35 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1) | — | — |
| stmt_36 | StmtNode | return | 0x61dfec | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61dfec | 19 |
| expr_39 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x61dfec | 20 |
| expr_41 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61dfec | 21 |
| expr_43 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x61dfec | 22 |
| expr_45 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61dfac | (register, 0x108, 1) = int_equal((ram, 0xd20180, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xd20180, 2), (const, 0x0, 2) | inferred |
| 1 | 0x61dfb8 | (register, 0x108, 1) = int_notequal((ram, 0xd20dfd, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd20dfd, 1), (const, 0x0, 1) | inferred |
| 2 | 0x61dfc0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdc720, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc720, 1), (const, 0x0, 1) | inferred |
| 3 | 0x61dfc0 | if ((unique, 0x31500, 1)) goto (ram, 0x61dfec, 1) |  | (ram, 0x61dfec, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x61dfc8 | if ((unique, 0x10000015, 1)) goto (ram, 0x61dfec, 1) |  | (ram, 0x61dfec, 1), (unique, 0x10000015, 1) | inferred |
| 5 | 0x61dfc8 | (unique, 0x10000015, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000015, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 6 | 0x61dfd8 | (unique, 0x31300, 1) = int_equal((ram, 0xa8556c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa8556c, 1), (const, 0x0, 1) | inferred |
| 7 | 0x61dfd8 | if ((unique, 0x31300, 1)) goto (ram, 0x61dfec, 1) |  | (ram, 0x61dfec, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x61dfe8 | (ram, 0x31c900, 8)((const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x31c900, 8), (const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 9 | 0x61dfe8 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x61dfe8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x3a, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x3a, 4) | inferred |
| 11 | 0x61dfe8 | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 12 | 0x61dfe8 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x3a, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x3a, 4) | inferred |
| 13 | 0x61dfe8 | (ram, 0xcdc720, 1) = copy((ram, 0xcdc720, 1)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1) | inferred |
| 14 | 0x61dfe8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x3a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x3a, 4) | inferred |
| 15 | 0x61dfe8 | (ram, 0xd20180, 2) = copy((ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2) | inferred |
| 16 | 0x61dfe8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x3a, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x3a, 4) | inferred |
| 17 | 0x61dfe8 | (ram, 0xd20dfd, 1) = copy((ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1) | inferred |
| 18 | 0x61dfec | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x61dfec | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 20 | 0x61dfec | (ram, 0xcdc720, 1) = copy((ram, 0xcdc720, 1)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1) | inferred |
| 21 | 0x61dfec | (ram, 0xd20180, 2) = copy((ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2) | inferred |
| 22 | 0x61dfec | (ram, 0xd20dfd, 1) = copy((ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61df8c\n0x61dfc0"]
    BB1["Block 1\n0x61dfc4\n0x61dfc8"]
    BB2["Block 2\n0x61dfcc\n0x61dfd8"]
    BB3["Block 3\n0x61dfec\n0x61dfec"]
    BB4["Block 4\n0x61dfdc\n0x61dfe8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61df8c | 0x61dfc0 | 0 | 2 |
| 1 | 0x61dfc4 | 0x61dfc8 | 1 | 2 |
| 2 | 0x61dfcc | 0x61dfd8 | 1 | 2 |
| 3 | 0x61dfec | 0x61dfec | 3 | 0 |
| 4 | 0x61dfdc | 0x61dfe8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61df8c\n0x61dfc3"]
    BB1["Block 1\n0x61dfc4\n0x61dfcb"]
    BB2["Block 2\n0x61dfcc\n0x61dfdb"]
    BB3["Block 3\n0x61dfdc\n0x61dfeb"]
    BB4["Block 4\n0x61dfec\n0x61dfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61df8c | 0x61dfc3 | 14 |
| 1 | 0x61dfc4 | 0x61dfcb | 2 |
| 2 | 0x61dfcc | 0x61dfdb | 4 |
| 3 | 0x61dfdc | 0x61dfeb | 4 |
| 4 | 0x61dfec | 0x61dfef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHud * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawMissionTimers["DrawMissionTimers"]
    IsReleased_callee["IsReleased"]
    DrawMissionTimers -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x61dfe8` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a168` | — | — | INDIRECTION | No | Yes |
| `0x8d6c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CHud::DrawMissionTimers | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

