# Function: `GetPipelineID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319a10` |
| **Signature** | `uint32 GetPipelineID(RpAtomic * pAtomic)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319a10` .. `0x319a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319a10
 * Signature: uint32 GetPipelineID(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPipelineID @ 0x674380 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 GetPipelineID(RpAtomic *pAtomic)

{
  uint32 uVar1;
  
  uVar1 = GetPipelineID(pAtomic);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x674380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x319a1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319a10 | — |
| stmt_0 | StmtNode | call | 0x319a1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x674380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x319a1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319a1c | (register, 0x4000, 4) = (ram, 0x674380, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x674380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319a1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x319a1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a10\n0x319a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319a10 | 0x319a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a10\n0x319a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319a10 | 0x319a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674380, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPipelineID["GetPipelineID"]
    IsCCPCPipelineAttached_caller["IsCCPCPipelineAttached"]
    IsCCPCPipelineAttached_caller --> GetPipelineID
    IsCBPCPipelineAttached_caller["IsCBPCPipelineAttached"]
    IsCBPCPipelineAttached_caller --> GetPipelineID
    GetPipelineID_callee["GetPipelineID"]
    GetPipelineID -->|"call"| GetPipelineID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x48b238` |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x48b5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPipelineID` | `—` | `0x674380` | `0x319a1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b240` | CCarFXRenderer::IsCCPCPipelineAttached | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b5b8` | CCustomBuildingRenderer::IsCBPCPipelineAttached | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | GetPipelineID | — | DATA | Yes | Yes |
