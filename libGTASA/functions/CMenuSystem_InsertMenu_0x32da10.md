# Function: `InsertMenu`

> **Qualified Name:** `CMenuSystem::InsertMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da10` |
| **Signature** | `void InsertMenu(uint8 id, uint8 column, char * Header, char * Item1, char * Item2, char * Item3, char * Item4, char * Item5, char * Item6, char * Item7, char * Item8, char * Item9, char * Item10, char * Item11, char * Item12)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da10` .. `0x32da1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da10
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InsertMenu(uint8 id, uint8 column, char * Header, char * Item1, char * Item2, char * Item3, char * Item4, char * Item5, char * Item6, char * Item7, char * Item8, char * Item9, char * Item10, char * Item11, char * Item12)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertMenu @ 0x622c48 | CMenuSystem
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CMenuSystem::InsertMenu
               (uint8 id,uint8 column,char *Header,char *Item1,char *Item2,char *Item3,char *Item4,
               char *Item5,char *Item6,char *Item7,char *Item8,char *Item9,char *Item10,char *Item11
               ,char *Item12)

{
  InsertMenu(id,column,Header,Item1,Item2,Item3,Item4,Item5,Item6,Item7,Item8,Item9,Item10,Item11,
             Item12);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da1c` | **CALL** | `` | `(ram, 0x622c48, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32da1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Header | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| column | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Item2 | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| Item1 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Item4 | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| Item3 | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| Item6 | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| Item5 | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| Item8 | (stack, 0x10, 8) | ? | — | 11 | 11 | 0 |
| Item7 | (stack, 0x8, 8) | ? | — | 11 | 11 | 0 |
| Item10 | (stack, 0x20, 8) | ? | — | 11 | 11 | 0 |
| Item9 | (stack, 0x18, 8) | ? | — | 11 | 11 | 0 |
| Item12 | (stack, 0x30, 8) | ? | — | 11 | 11 | 0 |
| Item11 | (stack, 0x28, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Header | char * | 1 |
| column | typedef uint8 uchar | 1 |
| Item2 | char * | 1 |
| Item1 | char * | 1 |
| Item4 | char * | 1 |
| Item3 | char * | 1 |
| Item6 | char * | 1 |
| Item5 | char * | 1 |
| Item8 | char * | 1 |
| Item7 | char * | 1 |
| Item10 | char * | 1 |
| Item9 | char * | 1 |
| Item12 | char * | 1 |
| Item11 | char * | 1 |
| id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da10 | — |
| stmt_0 | StmtNode | call | 0x32da1c | 0 |
| expr_1 | ExprNode | None (ram, 0x622c48, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32da1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da1c | (ram, 0x622c48, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 8), (stack, 0x8, 8), (stack, 0x10, 8), (stack, 0x18, 8), (stack, 0x20, 8), (stack, 0x28, 8), (stack, 0x30, 8)) |  | (ram, 0x622c48, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32da1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Item6 | char * | parameter | 0 | 0 | 0 |
| 8 | Item7 | char * | parameter | 0 | 0 | 0 |
| 16 | Item8 | char * | parameter | 0 | 0 | 0 |
| 24 | Item9 | char * | parameter | 0 | 0 | 0 |
| 32 | Item10 | char * | parameter | 0 | 0 | 0 |
| 40 | Item11 | char * | parameter | 0 | 0 | 0 |
| 48 | Item12 | char * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da10\n0x32da1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da10 | 0x32da1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da10\n0x32da1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da10 | 0x32da1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Header | char * |
| parameter | column | typedef uint8 uchar |
| parameter | Item2 | char * |
| parameter | Item1 | char * |
| parameter | Item4 | char * |
| parameter | Item3 | char * |
| parameter | Item6 | char * |
| parameter | Item5 | char * |
| parameter | Item8 | char * |
| parameter | Item7 | char * |
| parameter | Item10 | char * |
| parameter | Item9 | char * |
| parameter | Item12 | char * |
| parameter | Item11 | char * |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x622c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertMenu["InsertMenu"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> InsertMenu
    InsertMenu_callee["InsertMenu"]
    InsertMenu -->|"call"| InsertMenu_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertMenu` | `CMenuSystem` | `0x622c48` | `0x32da1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x505864` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMenuSystem::InsertMenu | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

