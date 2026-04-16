# Function: `IsCCPCPipelineAttached`

> **Qualified Name:** `CCarFXRenderer::IsCCPCPipelineAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b238` |
| **Signature** | `RwBool IsCCPCPipelineAttached(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48b238` .. `0x48b25b` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:164
DWARF DIE: 448e2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b238
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RwBool IsCCPCPipelineAttached(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPipelineID @ 0x319a10 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpAtomic * | RpAtomic
 */

/* CarFXRenderer.cpp:164
   DWARF DIE: 448e2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCarFXRenderer::IsCCPCPipelineAttached(RpAtomic *pAtomic)

{
  uint32 uVar1;
  
                    /* Unresolved local var: uint32 pipeID@[???] */
  uVar1 = GetPipelineID(pAtomic);
  return (RwBool)(uVar1 == 0x53f2009a);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b240` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x48b24c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x53f2009a, 4)` | Integer equality comparison (==) |
| 2 | `0x48b258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x48b258` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 8 | 17 | 9 |
| pAtomic | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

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

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b238 | — |
| stmt_0 | StmtNode | call | 0x48b240 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319a10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b24c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x53f2009a, 4) | — | — |
| stmt_4 | StmtNode | return | 0x48b258 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b258 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b240 | (register, 0x4000, 4) = (ram, 0x319a10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319a10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x48b24c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x53f2009a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x53f2009a, 4) | inferred |
| 2 | 0x48b258 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x48b258 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b238\n0x48b258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b238 | 0x48b258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b238\n0x48b25b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b238 | 0x48b25b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCCPCPipelineAttached["IsCCPCPipelineAttached"]
    IsCCPCPipelineAttached_caller["IsCCPCPipelineAttached"]
    IsCCPCPipelineAttached_caller --> IsCCPCPipelineAttached
    GetPipelineID_callee["GetPipelineID"]
    IsCCPCPipelineAttached -->|"call"| GetPipelineID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x31e440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPipelineID` | `—` | `0x319a10` | `0x48b240` | No | Yes | GetPipelineID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402d0` | — | — | DATA | No | Yes |
| `0x31e44c` | CCarFXRenderer::IsCCPCPipelineAttached | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870398` | — | — | INDIRECTION | No | Yes |
| `0x8ae5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCarFXRenderer::IsCCPCPipelineAttached | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

