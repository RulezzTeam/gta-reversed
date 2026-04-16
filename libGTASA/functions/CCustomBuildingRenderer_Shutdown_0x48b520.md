# Function: `Shutdown`

> **Qualified Name:** `CCustomBuildingRenderer::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b520` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x48b520` .. `0x48b533` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:81
DWARF DIE: 44bb6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b520
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyPipe @ 0x328cd0 | CCustomBuildingPipeline
 * CALLEE: DestroyPipe @ 0x319f40 | CCustomBuildingDNPipeline
 */

/* CustomBuildingRenderer.cpp:81
   DWARF DIE: 44bb6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingRenderer::Shutdown(void)

{
  CCustomBuildingPipeline::DestroyPipe();
  CCustomBuildingDNPipeline::DestroyPipe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b528` | **CALL** | `` | `(ram, 0x328cd0, 8)` | Direct function call |
| 1 | `0x48b530` | **CALL** | `` | `(ram, 0x319f40, 8)` | Direct function call |
| 2 | `0x48b530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b520 | — |
| stmt_0 | StmtNode | call | 0x48b528 | 0 |
| expr_1 | ExprNode | None (ram, 0x328cd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x48b530 | 1 |
| expr_3 | ExprNode | None (ram, 0x319f40, 8) | — | — |
| stmt_4 | StmtNode | return | 0x48b530 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b528 | (ram, 0x328cd0, 8)() |  | (ram, 0x328cd0, 8) | inferred |
| 1 | 0x48b530 | (ram, 0x319f40, 8)() |  | (ram, 0x319f40, 8) | inferred |
| 2 | 0x48b530 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b520\n0x48b530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b520 | 0x48b530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b520\n0x48b533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b520 | 0x48b533 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328cd0, 8) |
| call_arg | callee: (ram, 0x319f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    DestroyPipe_callee["DestroyPipe"]
    Shutdown -->|"call"| DestroyPipe_callee
    DestroyPipe_callee["DestroyPipe"]
    Shutdown -->|"call"| DestroyPipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCustomBuildingRenderer` | `0x31efd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyPipe` | `CCustomBuildingPipeline` | `0x328cd0` | `0x48b528` | No | Yes | DestroyPipe |
| `DestroyPipe` | `CCustomBuildingDNPipeline` | `0x319f40` | `0x48b530` | No | Yes | DestroyPipe |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940898` | — | — | DATA | No | Yes |
| `0x31efdc` | CCustomBuildingRenderer::Shutdown | CCustomBuildingRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703e8` | — | — | INDIRECTION | No | Yes |
| `0x8ae6e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCustomBuildingRenderer::Shutdown | CCustomBuildingRenderer | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

