# Function: `FindTunnelAttributesForCoors`

> **Qualified Name:** `CCullZones::FindTunnelAttributesForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a690` |
| **Signature** | `Int32 FindTunnelAttributesForCoors(CVector TestCoors)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a690` .. `0x31a69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a690
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: Int32 FindTunnelAttributesForCoors(CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTunnelAttributesForCoors @ 0x7f3f28 | CCullZones
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

Int32 CCullZones::FindTunnelAttributesForCoors(CVector TestCoors)

{
  Int32 IVar1;
  
  IVar1 = FindTunnelAttributesForCoors(TestCoors);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f3f28, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x31a69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a69c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 31 | 20 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a690 | — |
| stmt_0 | StmtNode | call | 0x31a69c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f3f28, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x31a69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a69c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a69c | (register, 0x4000, 4) = (ram, 0x7f3f28, 8)((VARIABLE, 0x0, 12)) | (register, 0x4000, 4) | (ram, 0x7f3f28, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x31a69c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a69c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a690\n0x31a69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a690 | 0x31a69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a690\n0x31a69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a690 | 0x31a69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3f28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTunnelAttributesForCoors["FindTunnelAttributesForCoors"]
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> FindTunnelAttributesForCoors
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> FindTunnelAttributesForCoors
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> FindTunnelAttributesForCoors
    FindTunnelAttributesForCoors_callee["FindTunnelAttributesForCoors"]
    FindTunnelAttributesForCoors -->|"call"| FindTunnelAttributesForCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x7f3f28` | `0x31a69c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4250` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4a84` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3fe8` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4004` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCullZones::FindTunnelAttributesForCoors | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

