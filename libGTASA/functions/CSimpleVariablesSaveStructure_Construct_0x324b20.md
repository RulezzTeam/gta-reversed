# Function: `Construct`

> **Qualified Name:** `CSimpleVariablesSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b20` |
| **Signature** | `void Construct(CSimpleVariablesSaveStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleVariablesSaveStructure` |
| **Class** | `CSimpleVariablesSaveStructure` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b20` .. `0x324b2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b20
 * Qualified namespace: CSimpleVariablesSaveStructure
 * Class / struct (namespace): CSimpleVariablesSaveStructure
 * Signature: void Construct(CSimpleVariablesSaveStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Construct @ 0x675d44 | CSimpleVariablesSaveStructure
 * TYPE: CSimpleVariablesSaveStructure * | CSimpleVariablesSaveStructure
 */

void __thiscall CSimpleVariablesSaveStructure::Construct(CSimpleVariablesSaveStructure *this)

{
  Construct(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b2c` | **CALL** | `` | `(ram, 0x675d44, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSimpleVariablesSaveStructure * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b20 | — |
| stmt_0 | StmtNode | call | 0x324b2c | 0 |
| expr_1 | ExprNode | None (ram, 0x675d44, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b2c | (ram, 0x675d44, 8)((register, 0x4000, 8)) |  | (ram, 0x675d44, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324b2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b20\n0x324b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b20 | 0x324b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b20\n0x324b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b20 | 0x324b2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSimpleVariablesSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675d44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> Construct
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Construct
    Construct_callee["Construct"]
    Construct -->|"call"| Construct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x675d44` | `0x324b2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6744a0` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674bd0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | DATA | Yes | Yes |

## Class Context: `CSimpleVariablesSaveStructure`

```mermaid
classDiagram
    class CSimpleVariablesSaveStructure {
        uint32 m_VersionNumber
        GxtChar[100] m_MissionName
        uint8 m_MissionPackGame
        eLevelName m_CurrLevel
        CVector m_CameraPosition
        Construct()
        Extract()
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

