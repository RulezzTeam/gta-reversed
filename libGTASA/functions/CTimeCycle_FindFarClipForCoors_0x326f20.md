# Function: `FindFarClipForCoors`

> **Qualified Name:** `CTimeCycle::FindFarClipForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f20` |
| **Signature** | `float FindFarClipForCoors(CVector Coors)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f20` .. `0x326f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f20
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float FindFarClipForCoors(CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindFarClipForCoors @ 0x6040ac | CTimeCycle
 * TYPE: float | float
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

float CTimeCycle::FindFarClipForCoors(CVector Coors)

{
  float fVar1;
  
  fVar1 = FindFarClipForCoors(Coors);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6040ac, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x326f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f20 | — |
| stmt_0 | StmtNode | call | 0x326f2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6040ac, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x326f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f2c | (register, 0x5000, 4) = (ram, 0x6040ac, 8)((VARIABLE, 0x0, 12)) | (register, 0x5000, 4) | (ram, 0x6040ac, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x326f2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f20\n0x326f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f20 | 0x326f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f20\n0x326f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f20 | 0x326f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6040ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindFarClipForCoors["FindFarClipForCoors"]
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> FindFarClipForCoors
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> FindFarClipForCoors
    FindFarClipForCoors_callee["FindFarClipForCoors"]
    FindFarClipForCoors -->|"call"| FindFarClipForCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindFarClipForCoors` | `CTimeCycle` | `0x6040ac` | `0x326f2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cab30` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd5d4` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTimeCycle::FindFarClipForCoors | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

