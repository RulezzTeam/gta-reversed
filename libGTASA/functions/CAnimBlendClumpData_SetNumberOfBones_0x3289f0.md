# Function: `SetNumberOfBones`

> **Qualified Name:** `CAnimBlendClumpData::SetNumberOfBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3289f0` |
| **Signature** | `void SetNumberOfBones(CAnimBlendClumpData * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3289f0` .. `0x3289ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3289f0
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void SetNumberOfBones(CAnimBlendClumpData * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNumberOfBones @ 0x562154 | CAnimBlendClumpData
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CAnimBlendClumpData::SetNumberOfBones(CAnimBlendClumpData *this,int32 num)

{
  SetNumberOfBones(this,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3289fc` | **CALL** | `` | `(ram, 0x562154, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3289fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3289f0 | — |
| stmt_0 | StmtNode | call | 0x3289fc | 0 |
| expr_1 | ExprNode | None (ram, 0x562154, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3289fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3289fc | (ram, 0x562154, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x562154, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3289fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289f0\n0x3289fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3289f0 | 0x3289fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289f0\n0x3289ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3289f0 | 0x3289ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562154, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNumberOfBones["SetNumberOfBones"]
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> SetNumberOfBones
    SetNumberOfBones_callee["SetNumberOfBones"]
    SetNumberOfBones -->|"call"| SetNumberOfBones_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x562154` | `0x3289fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a83c` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a918` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendClumpData::SetNumberOfBones | CAnimBlendClumpData | DATA | Yes | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

