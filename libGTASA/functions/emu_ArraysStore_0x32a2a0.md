# Function: `emu_ArraysStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a2a0` |
| **Signature** | `u_native emu_ArraysStore(GLboolean cpuSide, GLboolean claimCPUPtr)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a2a0` .. `0x32a2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a2a0
 * Signature: u_native emu_ArraysStore(GLboolean cpuSide, GLboolean claimCPUPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysStore @ 0x350324 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

u_native emu_ArraysStore(GLboolean cpuSide,GLboolean claimCPUPtr)

{
  u_native uVar1;
  
  uVar1 = emu_ArraysStore(cpuSide,claimCPUPtr);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a2ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x350324, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32a2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cpuSide | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| claimCPUPtr | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cpuSide | typedef GLboolean uchar | 1 |
| claimCPUPtr | typedef GLboolean uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a2a0 | — |
| stmt_0 | StmtNode | call | 0x32a2ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x350324, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a2ac | (register, 0x4000, 8) = (ram, 0x350324, 8)((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x350324, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x32a2ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2a0\n0x32a2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a2a0 | 0x32a2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2a0\n0x32a2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a2a0 | 0x32a2af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cpuSide | typedef GLboolean uchar |
| parameter | claimCPUPtr | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350324, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysStore["emu_ArraysStore"]
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysStore
    openglDefaultWorldSectorInstanceCB_caller["openglDefaultWorldSectorInstanceCB"]
    openglDefaultWorldSectorInstanceCB_caller --> emu_ArraysStore
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> emu_ArraysStore
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> emu_ArraysStore
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> emu_ArraysStore
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> emu_ArraysStore
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysStore
    emu_ArraysStore_callee["emu_ArraysStore"]
    emu_ArraysStore -->|"call"| emu_ArraysStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `openglDefaultWorldSectorInstanceCB` | `—` | `0x3cc194` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysStore` | `—` | `0x350324` | `0x32a2ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c58c` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0214` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb224` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbf50` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc4cc` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bccc` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d1a4` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_ArraysStore | — | DATA | Yes | Yes |
