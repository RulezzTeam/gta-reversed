# Function: `IsFxInfoPresent`

> **Qualified Name:** `FxEmitterBP_c::IsFxInfoPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c9d0` |
| **Signature** | `bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c9d0` .. `0x31c9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c9d0
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFxInfoPresent @ 0x5383a4 | FxEmitterBP_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall FxEmitterBP_c::IsFxInfoPresent(FxEmitterBP_c *this,int32 type)

{
  bool8 bVar1;
  
  bVar1 = IsFxInfoPresent(this,type);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c9dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5383a4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c9dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| this | FxEmitterBP_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c9d0 | — |
| stmt_0 | StmtNode | call | 0x31c9dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5383a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c9dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c9dc | (register, 0x4000, 1) = (ram, 0x5383a4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x5383a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31c9dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c9dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9d0\n0x31c9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c9d0 | 0x31c9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9d0\n0x31c9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c9d0 | 0x31c9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5383a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFxInfoPresent["IsFxInfoPresent"]
    Load_caller["Load"]
    Load_caller --> IsFxInfoPresent
    IsFxInfoPresent_callee["IsFxInfoPresent"]
    IsFxInfoPresent -->|"call"| IsFxInfoPresent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxSystemBP_c` | `0x659940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFxInfoPresent` | `FxEmitterBP_c` | `0x5383a4` | `0x31c9dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659c3c` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659c58` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxEmitterBP_c::IsFxInfoPresent | FxEmitterBP_c | DATA | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
