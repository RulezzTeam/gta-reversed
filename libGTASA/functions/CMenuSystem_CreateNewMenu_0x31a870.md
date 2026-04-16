# Function: `CreateNewMenu`

> **Qualified Name:** `CMenuSystem::CreateNewMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a870` |
| **Signature** | `uint8 CreateNewMenu(uint8 type, char * Header, float x, float y, float column_size, uint8 num_columns, bool8 input, bool8 border, uint8 orientation)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a870` .. `0x31a87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a870
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: uint8 CreateNewMenu(uint8 type, char * Header, float x, float y, float column_size, uint8 num_columns, bool8 input, bool8 border, uint8 orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateNewMenu @ 0x62105c | CMenuSystem
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char * | char
 */

uint8 CMenuSystem::CreateNewMenu
                (uint8 type,char *Header,float x,float y,float column_size,uint8 num_columns,
                bool8 input,bool8 border,uint8 orientation)

{
  uint8 uVar1;
  
  uVar1 = CreateNewMenu(type,Header,x,y,column_size,num_columns,input,border,orientation);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a87c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62105c, 8), (register, 0x4000, 1), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a87c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a87c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| num_columns | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 27 | 16 |
| column_size | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| border | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| input | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| orientation | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Header | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| num_columns | typedef uint8 uchar | 1 |
| column_size | float | 1 |
| border | typedef bool8 uchar | 1 |
| input | typedef bool8 uchar | 1 |
| orientation | typedef uint8 uchar | 1 |
| Header | char * | 1 |
| type | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| type | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a870 | — |
| stmt_0 | StmtNode | call | 0x31a87c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62105c, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a87c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a87c | (register, 0x4000, 1) = (ram, 0x62105c, 8)((register, 0x4000, 1), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 1) | (ram, 0x62105c, 8), (register, 0x4000, 1), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a87c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a87c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a870\n0x31a87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a870 | 0x31a87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a870\n0x31a87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a870 | 0x31a87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | num_columns | typedef uint8 uchar |
| parameter | column_size | float |
| parameter | border | typedef bool8 uchar |
| parameter | input | typedef bool8 uchar |
| parameter | orientation | typedef uint8 uchar |
| parameter | Header | char * |
| parameter | type | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62105c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNewMenu["CreateNewMenu"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> CreateNewMenu
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> CreateNewMenu
    CreateNewMenu_callee["CreateNewMenu"]
    CreateNewMenu -->|"call"| CreateNewMenu_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateNewMenu` | `CMenuSystem` | `0x62105c` | `0x31a87c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50814c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50563c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | Yes | Yes |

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

