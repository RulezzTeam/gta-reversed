# Function: `Slerp`

> **Qualified Name:** `CQuaternion::Slerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ed0` |
| **Signature** | `void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ed0` .. `0x323edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ed0
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Slerp @ 0x638c44 | CQuaternion
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: float | float
 */

void __thiscall
CQuaternion::Slerp(CQuaternion *this,CQuaternion *quatStart,CQuaternion *quatEnd,float fTheta,
                  float fOOSinTheta,float fInterpValue)

{
  Slerp(this,quatStart,quatEnd,fTheta,fOOSinTheta,fInterpValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323edc` | **CALL** | `` | `(ram, 0x638c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| quatEnd | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| quatStart | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fOOSinTheta | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fTheta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fInterpValue | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quatEnd | CQuaternion * | 1 |
| quatStart | CQuaternion * | 1 |
| fOOSinTheta | float | 1 |
| fTheta | float | 1 |
| fInterpValue | float | 1 |
| this | CQuaternion * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ed0 | — |
| stmt_0 | StmtNode | call | 0x323edc | 0 |
| expr_1 | ExprNode | None (ram, 0x638c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323edc | (ram, 0x638c44, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x638c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323edc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ed0\n0x323edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ed0 | 0x323edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ed0\n0x323edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ed0 | 0x323edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quatEnd | CQuaternion * |
| parameter | quatStart | CQuaternion * |
| parameter | fOOSinTheta | float |
| parameter | fTheta | float |
| parameter | fInterpValue | float |
| parameter | this | CQuaternion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638c44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Slerp["Slerp"]
    Update_caller["Update"]
    Update_caller --> Slerp
    UpdateCompressed_caller["UpdateCompressed"]
    UpdateCompressed_caller --> Slerp
    Slerp_callee["Slerp"]
    Slerp -->|"call"| Slerp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAnimBlendNode` | `0x562f74` |
| `UpdateCompressed` | `CAnimBlendNode` | `0x5636d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Slerp` | `CQuaternion` | `0x638c44` | `0x323edc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5630c8` | CAnimBlendNode::Update | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563908` | CAnimBlendNode::UpdateCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CQuaternion::Slerp | CQuaternion | DATA | Yes | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

