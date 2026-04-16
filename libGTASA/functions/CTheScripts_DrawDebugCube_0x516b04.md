# Function: `DrawDebugCube`

> **Qualified Name:** `CTheScripts::DrawDebugCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516b04` |
| **Signature** | `void DrawDebugCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x516b04` .. `0x516b07` |

## Function Metadata

**Comment:**

script5.cpp:5722
DWARF DIE: 6ccd83
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516b04
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* script5.cpp:5722
   DWARF DIE: 6ccd83
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::DrawDebugCube(float X1,float Y1,float Z1,float X2,float Y2,float Z2)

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
| 0 | `0x516b04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Y1 | (VARIABLE, 0x20, 4) | ? | — | — | — | — |
| X1 | (VARIABLE, 0x0, 4) | ? | — | — | — | — |
| X2 | (VARIABLE, 0x10, 4) | ? | — | — | — | — |
| Z1 | (VARIABLE, 0x40, 4) | ? | — | — | — | — |
| Z2 | (VARIABLE, 0x50, 4) | ? | — | — | — | — |
| Y2 | (VARIABLE, 0x30, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | float | 1 |
| X1 | float | 1 |
| X2 | float | 1 |
| Z1 | float | 1 |
| Z2 | float | 1 |
| Y2 | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516b04 | — |
| stmt_0 | StmtNode | return | 0x516b04 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516b04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x516b04\n0x516b04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516b04 | 0x516b04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x516b04\n0x516b07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516b04 | 0x516b07 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | float |
| parameter | X1 | float |
| parameter | X2 | float |
| parameter | Z1 | float |
| parameter | Z2 | float |
| parameter | Y2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawDebugCube["DrawDebugCube"]
    DrawDebugCube_caller["DrawDebugCube"]
    DrawDebugCube_caller --> DrawDebugCube
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawDebugCube` | `CTheScripts` | `0x3291e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459a0` | — | — | DATA | No | Yes |
| `0x3291ec` | CTheScripts::DrawDebugCube | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e18` | — | — | INDIRECTION | No | Yes |
| `0x8b9ca8` | — | — | DATA | No | Yes |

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

