# Function: `_rpMeshHeaderCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e1f0` |
| **Signature** | `RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e1f0` .. `0x32e1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e1f0
 * Signature: RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshHeaderCreate @ 0x3bf6bc | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)

{
  RpMeshHeader *pRVar1;
  
  pRVar1 = _rpMeshHeaderCreate(size);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e1fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bf6bc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32e1fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e1f0 | — |
| stmt_0 | StmtNode | call | 0x32e1fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bf6bc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e1fc | (register, 0x4000, 8) = (ram, 0x3bf6bc, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3bf6bc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32e1fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1f0\n0x32e1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e1f0 | 0x32e1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1f0\n0x32e1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e1f0 | 0x32e1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bf6bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshHeaderCreate["_rpMeshHeaderCreate"]
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> _rpMeshHeaderCreate
    RpBuildMeshGenerateTrivialTriStrip_caller["RpBuildMeshGenerateTrivialTriStrip"]
    RpBuildMeshGenerateTrivialTriStrip_caller --> _rpMeshHeaderCreate
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> _rpMeshHeaderCreate
    _rpTriListMeshGenerate_caller["_rpTriListMeshGenerate"]
    _rpTriListMeshGenerate_caller --> _rpMeshHeaderCreate
    _rpMeshHeaderCreate_callee["_rpMeshHeaderCreate"]
    _rpMeshHeaderCreate -->|"call"| _rpMeshHeaderCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `RpBuildMeshGenerateTrivialTriStrip` | `—` | `0x3c02ec` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `_rpTriListMeshGenerate` | `—` | `0x3c4690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshHeaderCreate` | `—` | `0x3bf6bc` | `0x32e1fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c0320` | RpBuildMeshGenerateTrivialTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c12cc` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c2040` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c47fc` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rpMeshHeaderCreate | — | DATA | Yes | Yes |
