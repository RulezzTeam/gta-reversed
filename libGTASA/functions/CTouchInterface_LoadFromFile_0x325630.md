# Function: `LoadFromFile`

> **Qualified Name:** `CTouchInterface::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325630` |
| **Signature** | `void LoadFromFile(char * pszFilename, bool bFullLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325630` .. `0x32563f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325630
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadFromFile(char * pszFilename, bool bFullLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFromFile @ 0x46c274 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: char * | char
 */

void CTouchInterface::LoadFromFile(char *pszFilename,bool bFullLoad)

{
  LoadFromFile(pszFilename,bFullLoad);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32563c` | **CALL** | `` | `(ram, 0x46c274, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32563c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFullLoad | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pszFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFullLoad | bool | 1 |
| pszFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325630 | — |
| stmt_0 | StmtNode | call | 0x32563c | 0 |
| expr_1 | ExprNode | None (ram, 0x46c274, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32563c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32563c | (ram, 0x46c274, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x46c274, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32563c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325630\n0x32563c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325630 | 0x32563c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325630\n0x32563f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325630 | 0x32563f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFullLoad | bool |
| parameter | pszFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46c274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> LoadFromFile
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> LoadFromFile
    LoadFromFile_callee["LoadFromFile"]
    LoadFromFile -->|"call"| LoadFromFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` | `0x32563c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440210` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b4c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTouchInterface::LoadFromFile | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

