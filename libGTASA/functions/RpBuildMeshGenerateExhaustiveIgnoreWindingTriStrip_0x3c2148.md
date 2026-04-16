# Function: `RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c2148` |
| **Signature** | `RpMeshHeader * RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip(RpBuildMesh * buildMesh, void * data)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3c2148` .. `0x3c214f` |

## Function Metadata

**Comment:**

bameshop.cpp:3916
DWARF DIE: 1c2f29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c2148
 * Signature: RpMeshHeader * RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip(RpBuildMesh * buildMesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildMeshGenerateExhaustiveTriStrip @ 0x3c13fc | (global)
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* bameshop.cpp:3916
   DWARF DIE: 1c2f29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMeshHeader * RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip(RpBuildMesh *buildMesh,void *data)

{
  RpMeshHeader *pRVar1;
  RwBool in_w2;
  
                    /* Unresolved local var: RpMeshHeader * result@[???] */
  pRVar1 = BuildMeshGenerateExhaustiveTriStrip(buildMesh,(void *)0x0,in_w2);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c214c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c13fc, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 1 | `0x3c214c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buildMesh | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| in_w2 | (register, 0x4010, 4) | ? | — | 2 | 2 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | (register, 0x4000, 8) |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c2148 | — |
| stmt_0 | StmtNode | call | 0x3c214c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c13fc, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_2 | StmtNode | return | 0x3c214c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c214c | (register, 0x4000, 8) = (ram, 0x3c13fc, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3c13fc, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 1 | 0x3c214c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2148\n0x3c214c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c2148 | 0x3c214c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2148\n0x3c214f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c2148 | 0x3c214f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buildMesh | RpBuildMesh * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c13fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip["RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_callee["BuildMeshGenerateExhaustiveTriStrip"]
    RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip -->|"call"| BuildMeshGenerateExhaustiveTriStrip_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` | `0x3c214c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b208` | — | — | INDIRECTION | No | Yes |
| `0x899278` | — | — | DATA | No | Yes |
