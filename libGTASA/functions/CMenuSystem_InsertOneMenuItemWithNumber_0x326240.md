# Function: `InsertOneMenuItemWithNumber`

> **Qualified Name:** `CMenuSystem::InsertOneMenuItemWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326240` |
| **Signature** | `void InsertOneMenuItemWithNumber(UInt8 MenuIndex, UInt8 ColumnIndex, UInt8 RowIndex, char * String, Int32 FirstNumber, Int32 SecondNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326240` .. `0x32624f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326240
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InsertOneMenuItemWithNumber(UInt8 MenuIndex, UInt8 ColumnIndex, UInt8 RowIndex, char * String, Int32 FirstNumber, Int32 SecondNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertOneMenuItemWithNumber @ 0x622b6c | CMenuSystem
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 */

void CMenuSystem::InsertOneMenuItemWithNumber
               (UInt8 MenuIndex,UInt8 ColumnIndex,UInt8 RowIndex,char *String,Int32 FirstNumber,
               Int32 SecondNumber)

{
  InsertOneMenuItemWithNumber(MenuIndex,ColumnIndex,RowIndex,String,FirstNumber,SecondNumber);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32624c` | **CALL** | `` | `(ram, 0x622b6c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32624c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MenuIndex | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| RowIndex | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| ColumnIndex | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| FirstNumber | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| String | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| SecondNumber | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MenuIndex | typedef UInt8 uchar | 1 |
| RowIndex | typedef UInt8 uchar | 1 |
| ColumnIndex | typedef UInt8 uchar | 1 |
| FirstNumber | typedef Int32 sdword | 1 |
| String | char * | 1 |
| SecondNumber | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326240 | — |
| stmt_0 | StmtNode | call | 0x32624c | 0 |
| expr_1 | ExprNode | None (ram, 0x622b6c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32624c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32624c | (ram, 0x622b6c, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x622b6c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32624c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326240\n0x32624c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326240 | 0x32624c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326240\n0x32624f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326240 | 0x32624f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MenuIndex | typedef UInt8 uchar |
| parameter | RowIndex | typedef UInt8 uchar |
| parameter | ColumnIndex | typedef UInt8 uchar |
| parameter | FirstNumber | typedef Int32 sdword |
| parameter | String | char * |
| parameter | SecondNumber | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x622b6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertOneMenuItemWithNumber["InsertOneMenuItemWithNumber"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> InsertOneMenuItemWithNumber
    InsertOneMenuItemWithNumber_callee["InsertOneMenuItemWithNumber"]
    InsertOneMenuItemWithNumber -->|"call"| InsertOneMenuItemWithNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertOneMenuItemWithNumber` | `CMenuSystem` | `0x622b6c` | `0x32624c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5062d8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | Yes | Yes |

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

