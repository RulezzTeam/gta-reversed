# Function: `SetPipelineID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328fe0` |
| **Signature** | `uint32 SetPipelineID(RpAtomic * pAtomic, uint32 pipelineID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328fe0` .. `0x328fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328fe0
 * Signature: uint32 SetPipelineID(RpAtomic * pAtomic, uint32 pipelineID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPipelineID @ 0x674390 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpAtomic * | RpAtomic
 */

uint32 SetPipelineID(RpAtomic *pAtomic,uint32 pipelineID)

{
  uint32 uVar1;
  
  uVar1 = SetPipelineID(pAtomic,pipelineID);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328fec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x674390, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x328fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328fec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pipelineID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pipelineID | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328fe0 | — |
| stmt_0 | StmtNode | call | 0x328fec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x674390, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328fec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328fec | (register, 0x4000, 4) = (ram, 0x674390, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x674390, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x328fec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328fec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fe0\n0x328fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328fe0 | 0x328fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fe0\n0x328fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328fe0 | 0x328fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pipelineID | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674390, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPipelineID["SetPipelineID"]
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> SetPipelineID
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> SetPipelineID
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> SetPipelineID
    SetPipelineID_callee["SetPipelineID"]
    SetPipelineID -->|"call"| SetPipelineID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomBuildingPipeline` | `0x48c93c` |
| `CustomPipeAtomicSetup` | `CCustomBuildingDNPipeline` | `0x48ba5c` |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x48cf7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPipelineID` | `—` | `0x674390` | `0x328fec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48ba9c` | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c97c` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cfc0` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | SetPipelineID | — | DATA | Yes | Yes |
