# Function: `SaveToFile`

> **Qualified Name:** `MobileSettings::SaveToFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a350` |
| **Signature** | `void SaveToFile(u_native fid)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a350` .. `0x32a35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a350
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void SaveToFile(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveToFile @ 0x46ac28 | MobileSettings
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void MobileSettings::SaveToFile(u_native fid)

{
  SaveToFile(fid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a35c` | **CALL** | `` | `(ram, 0x46ac28, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a350 | — |
| stmt_0 | StmtNode | call | 0x32a35c | 0 |
| expr_1 | ExprNode | None (ram, 0x46ac28, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a35c | (ram, 0x46ac28, 8)((register, 0x4000, 8)) |  | (ram, 0x46ac28, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a35c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a350\n0x32a35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a350 | 0x32a35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a350\n0x32a35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a350 | 0x32a35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ac28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveToFile["SaveToFile"]
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> SaveToFile
    SaveToFile_callee["SaveToFile"]
    SaveToFile -->|"call"| SaveToFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SaveSettings` | `—` | `0x467cc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveToFile` | `MobileSettings` | `0x46ac28` | `0x32a35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467d7c` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | MobileSettings::SaveToFile | MobileSettings | DATA | Yes | Yes |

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

