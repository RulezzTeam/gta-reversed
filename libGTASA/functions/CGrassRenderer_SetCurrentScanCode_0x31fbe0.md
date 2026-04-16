# Function: `SetCurrentScanCode`

> **Qualified Name:** `CGrassRenderer::SetCurrentScanCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fbe0` |
| **Signature** | `void SetCurrentScanCode(uint16 currScanCode)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fbe0` .. `0x31fbef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fbe0
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetCurrentScanCode(uint16 currScanCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentScanCode @ 0x48ea38 | CGrassRenderer
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void CGrassRenderer::SetCurrentScanCode(uint16 currScanCode)

{
  SetCurrentScanCode(currScanCode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fbec` | **CALL** | `` | `(ram, 0x48ea38, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x31fbec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| currScanCode | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| currScanCode | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fbe0 | — |
| stmt_0 | StmtNode | call | 0x31fbec | 0 |
| expr_1 | ExprNode | None (ram, 0x48ea38, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31fbec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fbec | (ram, 0x48ea38, 8)((register, 0x4000, 2)) |  | (ram, 0x48ea38, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x31fbec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbe0\n0x31fbec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fbe0 | 0x31fbec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbe0\n0x31fbef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fbe0 | 0x31fbef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | currScanCode | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ea38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentScanCode["SetCurrentScanCode"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> SetCurrentScanCode
    Update_caller["Update"]
    Update_caller --> SetCurrentScanCode
    SetCurrentScanCode_callee["SetCurrentScanCode"]
    SetCurrentScanCode -->|"call"| SetCurrentScanCode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentScanCode` | `CGrassRenderer` | `0x48ea38` | `0x31fbec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f6d8` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd20` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGrassRenderer::SetCurrentScanCode | CGrassRenderer | DATA | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

