# Function: `DestroyPipe`

> **Qualified Name:** `CCustomBuildingDNPipeline::DestroyPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f40` |
| **Signature** | `void DestroyPipe(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f40` .. `0x319f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f40
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void DestroyPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyPipe @ 0x48b8a0 | CCustomBuildingDNPipeline
 */

void CCustomBuildingDNPipeline::DestroyPipe(void)

{
  DestroyPipe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f4c` | **CALL** | `` | `(ram, 0x48b8a0, 8)` | Direct function call |
| 1 | `0x319f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319f40 | — |
| stmt_0 | StmtNode | call | 0x319f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x48b8a0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f4c | (ram, 0x48b8a0, 8)() |  | (ram, 0x48b8a0, 8) | inferred |
| 1 | 0x319f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f40\n0x319f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f40 | 0x319f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f40\n0x319f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f40 | 0x319f4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyPipe["DestroyPipe"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DestroyPipe
    DestroyPipe_callee["DestroyPipe"]
    DestroyPipe -->|"call"| DestroyPipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCustomBuildingRenderer` | `0x48b520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyPipe` | `CCustomBuildingDNPipeline` | `0x48b8a0` | `0x319f4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b530` | CCustomBuildingRenderer::Shutdown | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

