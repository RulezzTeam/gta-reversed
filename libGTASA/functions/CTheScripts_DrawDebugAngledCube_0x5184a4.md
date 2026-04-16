# Function: `DrawDebugAngledCube`

> **Qualified Name:** `CTheScripts::DrawDebugAngledCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5184a4` |
| **Signature** | `void DrawDebugAngledCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2, float X3, float Y3, float X4, float Y4)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5184a4` .. `0x5184a7` |

## Function Metadata

**Comment:**

script5.cpp:5822
DWARF DIE: 6ce575
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5184a4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugAngledCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2, float X3, float Y3, float X4, float Y4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* script5.cpp:5822
   DWARF DIE: 6ce575
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::DrawDebugAngledCube
               (float X1,float Y1,float Z1,float X2,float Y2,float Z2,float X3,float Y3,float X4,
               float Y4)

{
                    /* Unresolved local var: CVector LinePointTop1@[???]
                       Unresolved local var: CVector LinePointTop2@[???]
                       Unresolved local var: CVector LinePointTop3@[???]
                       Unresolved local var: CVector LinePointTop4@[???]
                       Unresolved local var: CVector LinePointBottom1@[???]
                       Unresolved local var: CVector LinePointBottom2@[???]
                       Unresolved local var: CVector LinePointBottom3@[???]
                       Unresolved local var: CVector LinePointBottom4@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5184a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X1 | (register, 0x5000, 4) | ? | — | — | — | — |
| Z1 | (register, 0x5040, 4) | ? | — | — | — | — |
| Y1 | (register, 0x5020, 4) | ? | — | — | — | — |
| Y2 | (register, 0x5080, 4) | ? | — | — | — | — |
| X2 | (register, 0x5060, 4) | ? | — | — | — | — |
| X3 | (register, 0x50c0, 4) | ? | — | — | — | — |
| Z2 | (register, 0x50a0, 4) | ? | — | — | — | — |
| X4 | (stack, 0x0, 4) | ? | — | — | — | — |
| Y3 | (register, 0x50e0, 4) | ? | — | — | — | — |
| Y4 | (stack, 0x8, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | float | 1 |
| Z1 | float | 1 |
| Y1 | float | 1 |
| Y2 | float | 1 |
| X2 | float | 1 |
| X3 | float | 1 |
| Z2 | float | 1 |
| X4 | float | 1 |
| Y3 | float | 1 |
| Y4 | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5184a4 | — |
| stmt_0 | StmtNode | return | 0x5184a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5184a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | X4 | float | parameter | 0 | 0 | 0 |
| 8 | Y4 | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5184a4\n0x5184a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5184a4 | 0x5184a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5184a4\n0x5184a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5184a4 | 0x5184a7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | float |
| parameter | Z1 | float |
| parameter | Y1 | float |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | X3 | float |
| parameter | Z2 | float |
| parameter | X4 | float |
| parameter | Y3 | float |
| parameter | Y4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872e68` | — | — | INDIRECTION | No | Yes |
| `0x8b9e88` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

