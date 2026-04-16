# Function: `customCarPipelineSetupAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b210` |
| **Signature** | `RpAtomic * customCarPipelineSetupAtomicCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x48b210` .. `0x48b213` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:111
DWARF DIE: 448d89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b210
 * Signature: RpAtomic * customCarPipelineSetupAtomicCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomPipeAtomicSetup @ 0x48cf7c | CCustomCarEnvMapPipeline
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* CarFXRenderer.cpp:111
   DWARF DIE: 448d89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * customCarPipelineSetupAtomicCB(RpAtomic *pAtomic,void *data)

{
  RpAtomic *pRVar1;
  
  pRVar1 = CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(pAtomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48cf7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a080 | — |
| stmt_0 | StmtNode | call | 0x32a08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48cf7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a08c | (register, 0x4000, 8) = (ram, 0x48cf7c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48cf7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a08c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a080\n0x48b210"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a080 | 0x48b210 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b210\n0x48b213"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b210 | 0x48b213 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48cf7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    customCarPipelineSetupAtomicCB["customCarPipelineSetupAtomicCB"]
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    customCarPipelineSetupAtomicCB -->|"call"| CustomPipeAtomicSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x48cf7c` | `0x32a08c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870388` | — | — | INDIRECTION | No | Yes |
| `0x8ae578` | — | — | DATA | No | Yes |
| `0x48b1f0` | CCarFXRenderer::CustomCarPipeClumpSetup | CCarFXRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32a080` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | customCarPipelineSetupAtomicCB | — | UNCONDITIONAL_JUMP | No | Yes |
