# Function: `ScriptDebugLine3D`

> **Qualified Name:** `CTheScripts::ScriptDebugLine3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5199e0` |
| **Signature** | `void ScriptDebugLine3D(float x1, float y1, float z1, float x2, float y2, float z2, UInt32 Colour1, UInt32 Colour2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5199e0` .. `0x5199e3` |

## Function Metadata

**Comment:**

script5.cpp:5978
DWARF DIE: 6d17f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5199e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ScriptDebugLine3D(float x1, float y1, float z1, float x2, float y2, float z2, UInt32 Colour1, UInt32 Colour2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* script5.cpp:5978
   DWARF DIE: 6d17f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::ScriptDebugLine3D
               (float x1,float y1,float z1,float x2,float y2,float z2,UInt32 Colour1,UInt32 Colour2)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5199e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5020, 4) | ? | — | — | — | — |
| x1 | (register, 0x5000, 4) | ? | — | — | — | — |
| x2 | (register, 0x5060, 4) | ? | — | — | — | — |
| z1 | (register, 0x5040, 4) | ? | — | — | — | — |
| z2 | (register, 0x50a0, 4) | ? | — | — | — | — |
| y2 | (register, 0x5080, 4) | ? | — | — | — | — |
| Colour2 | (register, 0x4008, 4) | ? | — | — | — | — |
| Colour1 | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y1 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| z1 | float | 1 |
| z2 | float | 1 |
| y2 | float | 1 |
| Colour2 | typedef UInt32 dword | 1 |
| Colour1 | typedef UInt32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5199e0 | — |
| stmt_0 | StmtNode | return | 0x5199e0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5199e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5199e0\n0x5199e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5199e0 | 0x5199e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5199e0\n0x5199e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5199e0 | 0x5199e3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | z1 | float |
| parameter | z2 | float |
| parameter | y2 | float |
| parameter | Colour2 | typedef UInt32 dword |
| parameter | Colour1 | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptDebugLine3D["ScriptDebugLine3D"]
    ScriptDebugLine3D_caller["ScriptDebugLine3D"]
    ScriptDebugLine3D_caller --> ScriptDebugLine3D
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptDebugLine3D` | `CTheScripts` | `0x326de0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447a0` | — | — | DATA | No | Yes |
| `0x326dec` | CTheScripts::ScriptDebugLine3D | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872eb0` | — | — | INDIRECTION | No | Yes |
| `0x8ba050` | — | — | DATA | No | Yes |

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

