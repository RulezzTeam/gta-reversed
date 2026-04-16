# Function: `IsLockOnMode`

> **Qualified Name:** `MobileSettings::IsLockOnMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ae30` |
| **Signature** | `bool IsLockOnMode(void)` |
| **Return Type** | `bool` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x46ae30` .. `0x46ae4b` |

## Function Metadata

**Comment:**

MobileSettings.cpp:571
DWARF DIE: 2f0203
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ae30
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: bool IsLockOnMode(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * TYPE: bool | bool
 */

/* MobileSettings.cpp:571
   DWARF DIE: 2f0203
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool MobileSettings::IsLockOnMode(void)

{
  bool bVar1;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (settings[6].value != 0) {
    bVar1 = CGameLogic::IsCoopGameGoingOn();
    return bVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ae3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bec38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x46ae3c` | **CBRANCH** | `` | `(ram, 0x46ae44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46ae40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 3 | `0x46ae40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x46ae40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x46ae40` | **INDIRECT** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46ae40` | **COPY** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4)` | Direct copy/assignment of a value |
| 7 | `0x46ae48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x46ae48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x46ae48` | **COPY** | `(ram, 0x9bec38, 4)` | `(ram, 0x9bec38, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 17 | 9 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ae30 | — |
| block_1 | BlockNode | B1 | 0x46ae44 | — |
| block_2 | BlockNode | B2 | 0x46ae40 | — |
| stmt_0 | StmtNode | assignment | 0x46ae3c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bec38, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x46ae3c | 1 |
| expr_3 | ExprNode | None (ram, 0x46ae44, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x46ae40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_6 | StmtNode | return | 0x46ae40 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x46ae40 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ae40 | 5 |
| expr_11 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ae40 | 6 |
| expr_13 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4) | — | — |
| stmt_14 | StmtNode | return | 0x46ae48 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x46ae48 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46ae48 | 9 |
| expr_19 | ExprNode | (ram, 0x9bec38, 4) (ram, 0x9bec38, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ae3c | (unique, 0x31500, 1) = int_notequal((ram, 0x9bec38, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bec38, 4), (const, 0x0, 4) | inferred |
| 1 | 0x46ae3c | if ((unique, 0x31500, 1)) goto (ram, 0x46ae44, 1) |  | (ram, 0x46ae44, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x46ae40 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 3 | 0x46ae40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x46ae40 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x46ae40 | (ram, 0x9bec38, 4) = indirect((ram, 0x9bec38, 4), (const, 0x8, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4), (const, 0x8, 4) | inferred |
| 6 | 0x46ae40 | (ram, 0x9bec38, 4) = copy((ram, 0x9bec38, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4) | inferred |
| 7 | 0x46ae48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x46ae48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x46ae48 | (ram, 0x9bec38, 4) = copy((ram, 0x9bec38, 4)) | (ram, 0x9bec38, 4) | (ram, 0x9bec38, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46ae30\n0x46ae3c"]
    BB1["Block 1\n0x46ae44\n0x46ae48"]
    BB2["Block 2\n0x46ae40\n0x46ae40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ae30 | 0x46ae3c | 0 | 2 |
| 1 | 0x46ae44 | 0x46ae48 | 1 | 0 |
| 2 | 0x46ae40 | 0x46ae40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46ae30\n0x46ae3f"]
    BB1["Block 1\n0x46ae40\n0x46ae43"]
    BB2["Block 2\n0x46ae44\n0x46ae4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ae30 | 0x46ae3f | 4 |
| 1 | 0x46ae40 | 0x46ae43 | 1 |
| 2 | 0x46ae44 | 0x46ae4b | 2 |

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
    IsLockOnMode["IsLockOnMode"]
    IsLockOnMode_caller["IsLockOnMode"]
    IsLockOnMode_caller --> IsLockOnMode
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    IsLockOnMode -->|"call"| IsCoopGameGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsLockOnMode` | `MobileSettings` | `0x31e8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x46ae40` | No | Yes | IsCoopGameGoingOn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940528` | — | — | DATA | No | Yes |
| `0x31e8fc` | MobileSettings::IsLockOnMode | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f098` | — | — | INDIRECTION | No | Yes |
| `0x8a9728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | MobileSettings::IsLockOnMode | MobileSettings | DATA | Yes | Yes |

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

