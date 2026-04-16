# Function: `AddOne`

> **Qualified Name:** `CTimeCycle::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3307f0` |
| **Signature** | `void AddOne(CBox * bBox, Int16 farClip, Int32 index, float percentage, float range, float LODMult)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3307f0` .. `0x3307ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3307f0
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void AddOne(CBox * bBox, Int16 farClip, Int32 index, float percentage, float range, float LODMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x6041b4 | CTimeCycle
 * TYPE: CBox * | CBox
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

void CTimeCycle::AddOne(CBox *bBox,Int16 farClip,Int32 index,float percentage,float range,
                       float LODMult)

{
  AddOne(bBox,farClip,index,percentage,range,LODMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3307fc` | **CALL** | `` | `(ram, 0x6041b4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x3307fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBox | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| farClip | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| range | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| percentage | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| LODMult | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBox | CBox * | 1 |
| index | typedef Int32 sdword | 1 |
| farClip | typedef Int16 sword | 1 |
| range | float | 1 |
| percentage | float | 1 |
| LODMult | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3307f0 | — |
| stmt_0 | StmtNode | call | 0x3307fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6041b4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3307fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3307fc | (ram, 0x6041b4, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x6041b4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x3307fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3307f0\n0x3307fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3307f0 | 0x3307fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3307f0\n0x3307ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3307f0 | 0x3307ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBox | CBox * |
| parameter | index | typedef Int32 sdword |
| parameter | farClip | typedef Int16 sword |
| parameter | range | float |
| parameter | percentage | float |
| parameter | LODMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6041b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    LoadTimeCyclesModifier_caller["LoadTimeCyclesModifier"]
    LoadTimeCyclesModifier_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTimeCyclesModifier` | `CFileLoader` | `0x657000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CTimeCycle` | `0x6041b4` | `0x3307fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6570b0` | CFileLoader::LoadTimeCyclesModifier | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTimeCycle::AddOne | CTimeCycle | DATA | Yes | Yes |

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

