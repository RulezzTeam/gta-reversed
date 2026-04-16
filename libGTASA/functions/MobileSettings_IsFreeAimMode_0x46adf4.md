# Function: `IsFreeAimMode`

> **Qualified Name:** `MobileSettings::IsFreeAimMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46adf4` |
| **Signature** | `bool IsFreeAimMode(void)` |
| **Return Type** | `bool` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x46adf4` .. `0x46ae2f` |

## Function Metadata

**Comment:**

MobileSettings.cpp:567
DWARF DIE: 2f01d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46adf4
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: bool IsFreeAimMode(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * TYPE: bool | bool
 */

/* MobileSettings.cpp:567
   DWARF DIE: 2f01d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool MobileSettings::IsFreeAimMode(void)

{
  bool bVar1;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (settings[6].value == 1) {
    bVar1 = CGameLogic::IsCoopGameGoingOn();
    return !bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ae00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec38, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x46ae04` | **CBRANCH** | `` | `(ram, 0x46ae24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46ae10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 3 | `0x46ae10` | **INDIRECT** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46ae14` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x46ae20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x46ae20` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 7 | `0x46ae20` | **COPY** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4)` | Direct copy/assignment of a value |
| 8 | `0x46ae2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x46ae2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x46ae2c` | **COPY** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 76 | 50 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46adf4 | — |
| block_1 | BlockNode | B1 | 0x46ae24 | — |
| block_2 | BlockNode | B2 | 0x46ae08 | — |
| stmt_0 | StmtNode | assignment | 0x46ae00 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9bec38, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x46ae04 | 1 |
| expr_3 | ExprNode | None (ram, 0x46ae24, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x46ae10 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46ae10 | 3 |
| expr_7 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46ae14 | 4 |
| expr_9 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | return | 0x46ae20 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ae20 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (unique, 0x3f800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x46ae20 | 7 |
| expr_15 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4) | — | — |
| stmt_16 | StmtNode | return | 0x46ae2c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46ae2c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ae2c | 10 |
| expr_21 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ae00 | (register, 0x108, 1) = int_equal((ram, 0x9bec38, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9bec38, 4), (const, 0x1, 4) | inferred |
| 1 | 0x46ae04 | if ((register, 0x108, 1)) goto (ram, 0x46ae24, 1) |  | (ram, 0x46ae24, 1), (register, 0x108, 1) | inferred |
| 2 | 0x46ae10 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 3 | 0x46ae10 | (ram, 0x9bec38, 4) = indirect((ram, 0x9bec38, 4), (const, 0x1a, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x46ae14 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x46ae20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x46ae20 | (register, 0x4000, 1) = copy((unique, 0x3f800, 1)) | (register, 0x4000, 1) | (unique, 0x3f800, 1) | inferred |
| 7 | 0x46ae20 | (ram, 0x9bec38, 4) = copy((ram, 0x9bec38, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4) | inferred |
| 8 | 0x46ae2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x46ae2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x46ae2c | (ram, 0x9bec38, 4) = copy((ram, 0x9bec38, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46adf4\n0x46ae04"]
    BB1["Block 1\n0x46ae24\n0x46ae2c"]
    BB2["Block 2\n0x46ae08\n0x46ae20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46adf4 | 0x46ae04 | 0 | 2 |
| 1 | 0x46ae24 | 0x46ae2c | 1 | 0 |
| 2 | 0x46ae08 | 0x46ae20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46adf4\n0x46ae07"]
    BB1["Block 1\n0x46ae08\n0x46ae23"]
    BB2["Block 2\n0x46ae24\n0x46ae2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46adf4 | 0x46ae07 | 5 |
| 1 | 0x46ae08 | 0x46ae23 | 7 |
| 2 | 0x46ae24 | 0x46ae2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFreeAimMode["IsFreeAimMode"]
    IsFreeAimMode_caller["IsFreeAimMode"]
    IsFreeAimMode_caller --> IsFreeAimMode
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    IsFreeAimMode -->|"call"| IsCoopGameGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFreeAimMode` | `MobileSettings` | `0x31aaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x46ae10` | No | Yes | IsCoopGameGoingOn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e628` | — | — | DATA | No | Yes |
| `0x31aafc` | MobileSettings::IsFreeAimMode | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f090` | — | — | INDIRECTION | No | Yes |
| `0x8a9708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | MobileSettings::IsFreeAimMode | MobileSettings | DATA | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

