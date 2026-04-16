# Function: `LoadDefaultConfigFile`

> **Qualified Name:** `CTouchInterface::LoadDefaultConfigFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ac0` |
| **Signature** | `void LoadDefaultConfigFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ac0` .. `0x328acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ac0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadDefaultConfigFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadDefaultConfigFile @ 0x46c1b8 | CTouchInterface
 */

void CTouchInterface::LoadDefaultConfigFile(void)

{
  LoadDefaultConfigFile();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328acc` | **CALL** | `` | `(ram, 0x46c1b8, 8)` | Direct function call |
| 1 | `0x328acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ac0 | — |
| stmt_0 | StmtNode | call | 0x328acc | 0 |
| expr_1 | ExprNode | None (ram, 0x46c1b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328acc | (ram, 0x46c1b8, 8)() |  | (ram, 0x46c1b8, 8) | inferred |
| 1 | 0x328acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ac0\n0x328acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ac0 | 0x328acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ac0\n0x328acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ac0 | 0x328acf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46c1b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadDefaultConfigFile["LoadDefaultConfigFile"]
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> LoadDefaultConfigFile
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> LoadDefaultConfigFile
    LoadDefaultConfigFile_callee["LoadDefaultConfigFile"]
    LoadDefaultConfigFile -->|"call"| LoadDefaultConfigFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x46c1b8` | `0x328acc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f920` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b40` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::LoadDefaultConfigFile | CTouchInterface | DATA | Yes | Yes |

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

