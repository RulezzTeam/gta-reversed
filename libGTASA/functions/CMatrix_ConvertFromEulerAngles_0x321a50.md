# Function: `ConvertFromEulerAngles`

> **Qualified Name:** `CMatrix::ConvertFromEulerAngles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a50` |
| **Signature** | `void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z, int32 order)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a50` .. `0x321a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a50
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z, int32 order)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromEulerAngles @ 0x636ee8 | CMatrix
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::ConvertFromEulerAngles(CMatrix *this,float x,float y,float z,int32 order)

{
  ConvertFromEulerAngles(this,x,y,z,order);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a5c` | **CALL** | `` | `(ram, 0x636ee8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x321a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| order | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| order | typedef int32 sdword | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a50 | — |
| stmt_0 | StmtNode | call | 0x321a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x636ee8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a5c | (ram, 0x636ee8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 4)) |  | (ram, 0x636ee8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x321a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a50\n0x321a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a50 | 0x321a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a50\n0x321a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a50 | 0x321a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | order | typedef int32 sdword |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x636ee8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertFromEulerAngles["ConvertFromEulerAngles"]
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> ConvertFromEulerAngles
    ConvertFromEulerAngles_callee["ConvertFromEulerAngles"]
    ConvertFromEulerAngles -->|"call"| ConvertFromEulerAngles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromEulerAngles` | `CMatrix` | `0x636ee8` | `0x321a5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c0a0` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1e0` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMatrix::ConvertFromEulerAngles | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

