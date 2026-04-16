# Function: `Extract`

> **Qualified Name:** `CSimpleVariablesSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275c0` |
| **Signature** | `void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleVariablesSaveStructure` |
| **Class** | `CSimpleVariablesSaveStructure` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275c0` .. `0x3275cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275c0
 * Qualified namespace: CSimpleVariablesSaveStructure
 * Class / struct (namespace): CSimpleVariablesSaveStructure
 * Signature: void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Extract @ 0x67618c | CSimpleVariablesSaveStructure
 * TYPE: CSimpleVariablesSaveStructure * | CSimpleVariablesSaveStructure
 * TYPE: uint32 * | uint32
 */

void __thiscall
CSimpleVariablesSaveStructure::Extract(CSimpleVariablesSaveStructure *this,uint32 *versionNum)

{
  Extract(this,versionNum);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275cc` | **CALL** | `` | `(ram, 0x67618c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3275cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| versionNum | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSimpleVariablesSaveStructure * | 1 |
| versionNum | uint32 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3275c0 | — |
| stmt_0 | StmtNode | call | 0x3275cc | 0 |
| expr_1 | ExprNode | None (ram, 0x67618c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3275cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275cc | (ram, 0x67618c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x67618c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3275cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275c0\n0x3275cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275c0 | 0x3275cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275c0\n0x3275cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275c0 | 0x3275cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSimpleVariablesSaveStructure * |
| parameter | versionNum | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67618c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extract["Extract"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Extract
    Extract_callee["Extract"]
    Extract -->|"call"| Extract_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x67618c` | `0x3275cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674dec` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674c04` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ebc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | DATA | Yes | Yes |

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

