# Function: `SaveGameToSCCloud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aed0` |
| **Signature** | `void SaveGameToSCCloud(int SlotNum, char * saveGameData, int filesize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aed0` .. `0x32aedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aed0
 * Signature: void SaveGameToSCCloud(int SlotNum, char * saveGameData, int filesize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveGameToSCCloud @ 0x441fdc | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void SaveGameToSCCloud(int SlotNum,char *saveGameData,int filesize)

{
  SaveGameToSCCloud(SlotNum,saveGameData,filesize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aedc` | **CALL** | `` | `(ram, 0x441fdc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32aedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| saveGameData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| filesize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 1 |
| saveGameData | char * | 1 |
| filesize | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aed0 | — |
| stmt_0 | StmtNode | call | 0x32aedc | 0 |
| expr_1 | ExprNode | None (ram, 0x441fdc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32aedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aedc | (ram, 0x441fdc, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x441fdc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32aedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aed0\n0x32aedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aed0 | 0x32aedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aed0\n0x32aedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aed0 | 0x32aedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |
| parameter | saveGameData | char * |
| parameter | filesize | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441fdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveGameToSCCloud["SaveGameToSCCloud"]
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> SaveGameToSCCloud
    SaveGameToSCCloud_callee["SaveGameToSCCloud"]
    SaveGameToSCCloud -->|"call"| SaveGameToSCCloud_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveGameToSCCloud` | `—` | `0x441fdc` | `0x32aedc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d441c` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SaveGameToSCCloud | — | DATA | Yes | Yes |
