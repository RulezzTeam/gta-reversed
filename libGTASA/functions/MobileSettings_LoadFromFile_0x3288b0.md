# Function: `LoadFromFile`

> **Qualified Name:** `MobileSettings::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3288b0` |
| **Signature** | `void LoadFromFile(u_native fid)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3288b0` .. `0x3288bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3288b0
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void LoadFromFile(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFromFile @ 0x46ad40 | MobileSettings
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void MobileSettings::LoadFromFile(u_native fid)

{
  LoadFromFile(fid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3288bc` | **CALL** | `` | `(ram, 0x46ad40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3288bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3288b0 | — |
| stmt_0 | StmtNode | call | 0x3288bc | 0 |
| expr_1 | ExprNode | None (ram, 0x46ad40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3288bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3288bc | (ram, 0x46ad40, 8)((register, 0x4000, 8)) |  | (ram, 0x46ad40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3288bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288b0\n0x3288bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3288b0 | 0x3288bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288b0\n0x3288bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3288b0 | 0x3288bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ad40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> LoadFromFile
    LoadFromFile_callee["LoadFromFile"]
    LoadFromFile -->|"call"| LoadFromFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFromFile` | `MobileSettings` | `0x46ad40` | `0x3288bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467e80` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | MobileSettings::LoadFromFile | MobileSettings | DATA | Yes | Yes |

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

