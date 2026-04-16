# Function: `AddOne`

> **Qualified Name:** `COcclusion::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319480` |
| **Signature** | `void AddOne(float X, float Y, float Z, float ArgWidth, float ArgLength, float ArgHeight, float ZRot, float YRot, float XRot, UInt32 Flags, bool bInterior)` |
| **Return Type** | `void` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319480` .. `0x31948f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319480
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: void AddOne(float X, float Y, float Z, float ArgWidth, float ArgLength, float ArgHeight, float ZRot, float YRot, float XRot, UInt32 Flags, bool bInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x7d3040 | COcclusion
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 */

void COcclusion::AddOne(float X,float Y,float Z,float ArgWidth,float ArgLength,float ArgHeight,
                       float ZRot,float YRot,float XRot,UInt32 Flags,bool bInterior)

{
  AddOne(X,Y,Z,ArgWidth,ArgLength,ArgHeight,ZRot,YRot,XRot,Flags,bInterior);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31948c` | **CALL** | `` | `(ram, 0x7d3040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31948c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInterior | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Flags | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ArgLength | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| ArgWidth | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ZRot | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| ArgHeight | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| XRot | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| YRot | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInterior | bool | 1 |
| Flags | typedef UInt32 dword | 1 |
| X | float | 1 |
| Z | float | 1 |
| Y | float | 1 |
| ArgLength | float | 1 |
| ArgWidth | float | 1 |
| ZRot | float | 1 |
| ArgHeight | float | 1 |
| XRot | float | 1 |
| YRot | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319480 | — |
| stmt_0 | StmtNode | call | 0x31948c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d3040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31948c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31948c | (ram, 0x7d3040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (stack, 0x0, 4), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x7d3040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31948c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | XRot | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319480\n0x31948c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319480 | 0x31948c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319480\n0x31948f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319480 | 0x31948f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInterior | bool |
| parameter | Flags | typedef UInt32 dword |
| parameter | X | float |
| parameter | Z | float |
| parameter | Y | float |
| parameter | ArgLength | float |
| parameter | ArgWidth | float |
| parameter | ZRot | float |
| parameter | ArgHeight | float |
| parameter | XRot | float |
| parameter | YRot | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    LoadOcclusionVolume_caller["LoadOcclusionVolume"]
    LoadOcclusionVolume_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadOcclusionVolume` | `CFileLoader` | `0x65696c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `COcclusion` | `0x7d3040` | `0x31948c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656a6c` | CFileLoader::LoadOcclusionVolume | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | COcclusion::AddOne | COcclusion | DATA | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

