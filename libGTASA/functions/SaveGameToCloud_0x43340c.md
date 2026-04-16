# Function: `SaveGameToCloud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43340c` |
| **Signature** | `void SaveGameToCloud(uint nSaveSlot, char * pSaveGameData, uint nBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x43340c` .. `0x43340f` |

## Function Metadata

**Comment:**

war_media.cpp:487
DWARF DIE: 24f80c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43340c
 * Signature: void SaveGameToCloud(uint nSaveSlot, char * pSaveGameData, uint nBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* war_media.cpp:487
   DWARF DIE: 24f80c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SaveGameToCloud(uint nSaveSlot,char *pSaveGameData,uint nBytes)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43340c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSaveSlot | (register, 0x4000, 4) | ? | — | — | — | — |
| pSaveGameData | (register, 0x4008, 8) | ? | — | — | — | — |
| nBytes | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSaveSlot | uint | 1 |
| pSaveGameData | char * | 1 |
| nBytes | uint | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43340c | — |
| stmt_0 | StmtNode | return | 0x43340c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43340c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43340c\n0x43340c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43340c | 0x43340c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43340c\n0x43340f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43340c | 0x43340f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSaveSlot | uint |
| parameter | pSaveGameData | char * |
| parameter | nBytes | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc58` | — | — | INDIRECTION | No | Yes |
| `0x8a4478` | — | — | DATA | No | Yes |
