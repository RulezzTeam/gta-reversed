# Function: `RegisterKillByPlayer`

> **Qualified Name:** `CPedGroups::RegisterKillByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2940` |
| **Signature** | `void RegisterKillByPlayer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6b2940` .. `0x6b2967` |

## Function Metadata

**Comment:**

PedGroup.cpp:3940
DWARF DIE: db8029
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2940
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RegisterKillByPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PedGroup.cpp:3940
   DWARF DIE: db8029
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedGroups::RegisterKillByPlayer(void)

{
  if (ms_bIsPlayerOnAMission) {
    ms_iNoOfPlayerKills = ms_iNoOfPlayerKills + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b294c` | **CBRANCH** | `` | `(ram, 0x6b2964, 1), (ram, 0xd8c168, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6b295c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd8c16c, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x6b2964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x6b2964` | **COPY** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1)` | Direct copy/assignment of a value |
| 4 | `0x6b2964` | **COPY** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4)` | Direct copy/assignment of a value |
| 5 | `0x6b2964` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2940 | — |
| block_1 | BlockNode | B1 | 0x6b2950 | — |
| block_2 | BlockNode | B2 | 0x6b2964 | — |
| stmt_0 | StmtNode | branch | 0x6b294c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b2964, 1), (ram, 0xd8c168, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b295c | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd8c16c, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | return | 0x6b2964 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b2964 | 3 |
| expr_7 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2964 | 4 |
| expr_9 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2964 | 5 |
| expr_11 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b294c | if ((ram, 0xd8c168, 1)) goto (ram, 0x6b2964, 1) |  | (ram, 0x6b2964, 1), (ram, 0xd8c168, 1) | inferred |
| 1 | 0x6b295c | (unique, 0x22f00, 4) = (ram, 0xd8c16c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd8c16c, 4), (const, 0x1, 4) | exact |
| 2 | 0x6b2964 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x6b2964 | (ram, 0xd8c168, 1) = copy((ram, 0xd8c168, 1)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1) | inferred |
| 4 | 0x6b2964 | (ram, 0xd8c16c, 4) = copy((ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4) | inferred |
| 5 | 0x6b2964 | (ram, 0xd8c16c, 4) = phi((ram, 0xd8c16c, 4), (unique, 0x22f00, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2940\n0x6b294c"]
    BB1["Block 1\n0x6b2950\n0x6b2960"]
    BB2["Block 2\n0x6b2964\n0x6b2964"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2940 | 0x6b294c | 0 | 2 |
| 1 | 0x6b2950 | 0x6b2960 | 1 | 1 |
| 2 | 0x6b2964 | 0x6b2964 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2940\n0x6b294f"]
    BB1["Block 1\n0x6b2950\n0x6b2963"]
    BB2["Block 2\n0x6b2964\n0x6b2967"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2940 | 0x6b294f | 4 |
| 1 | 0x6b2950 | 0x6b2963 | 5 |
| 2 | 0x6b2964 | 0x6b2967 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillByPlayer["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> RegisterKillByPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKillByPlayer` | `CPedGroups` | `0x32c340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947250` | — | — | DATA | No | Yes |
| `0x32c34c` | CPedGroups::RegisterKillByPlayer | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d750` | — | — | INDIRECTION | No | Yes |
| `0x8e5430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedGroups::RegisterKillByPlayer | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

