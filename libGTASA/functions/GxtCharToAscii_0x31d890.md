# Function: `GxtCharToAscii`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d890` |
| **Signature** | `Char * GxtCharToAscii(GxtChar * pInString, UInt8 amount_to_shift)` |
| **Return Type** | `Char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d890` .. `0x31d89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d890
 * Signature: Char * GxtCharToAscii(GxtChar * pInString, UInt8 amount_to_shift)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtCharToAscii @ 0x76d420 | (global)
 * TYPE: Char * | Char
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

Char * GxtCharToAscii(GxtChar *pInString,UInt8 amount_to_shift)

{
  Char *pCVar1;
  
  pCVar1 = GxtCharToAscii(pInString,amount_to_shift);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x76d420, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31d89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pInString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| amount_to_shift | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInString | GxtChar * | 1 |
| amount_to_shift | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | Char * | (register, 0x4000, 8) |
| pInString | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d890 | — |
| stmt_0 | StmtNode | call | 0x31d89c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x76d420, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d89c | (register, 0x4000, 8) = (ram, 0x76d420, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x76d420, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31d89c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d890\n0x31d89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d890 | 0x31d89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d890\n0x31d89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d890 | 0x31d89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInString | GxtChar * |
| parameter | amount_to_shift | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76d420, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharToAscii["GxtCharToAscii"]
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> GxtCharToAscii
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> GxtCharToAscii
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> GxtCharToAscii
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> GxtCharToAscii
    BuildStatLine_caller["BuildStatLine"]
    BuildStatLine_caller --> GxtCharToAscii
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> GxtCharToAscii
    GxtCharToAscii_callee["GxtCharToAscii"]
    GxtCharToAscii -->|"call"| GxtCharToAscii_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `BuildStatLine` | `CStats` | `0x5fdb7c` |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtCharToAscii` | `—` | `0x76d420` | `0x31d89c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46864c` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc20` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdcbc` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd00` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af00` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af78` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afa4` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afd0` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b030` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b068` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b214` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b290` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4640` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd038` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fde4c` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fded8` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1cc` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd188` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd2b8` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd38c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd3e0` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd434` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd4d4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd028` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | GxtCharToAscii | — | DATA | Yes | Yes |
