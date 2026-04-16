# Function: `GetPedStatType`

> **Qualified Name:** `CPedStats::GetPedStatType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b090` |
| **Signature** | `ePedStats GetPedStatType(char * pString)` |
| **Return Type** | `ePedStats` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b090` .. `0x32b09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b090
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: ePedStats GetPedStatType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedStatType @ 0x6c08a4 | CPedStats
 * TYPE: ePedStats | ePedStats
 * TYPE: char * | char
 */

ePedStats CPedStats::GetPedStatType(char *pString)

{
  ePedStats eVar1;
  
  eVar1 = GetPedStatType(pString);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b09c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6c08a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b09c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b09c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | ePedStats | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b090 | — |
| stmt_0 | StmtNode | call | 0x32b09c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6c08a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b09c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b09c | (register, 0x4000, 4) = (ram, 0x6c08a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6c08a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b09c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b09c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b090\n0x32b09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b090 | 0x32b09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b090\n0x32b09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b090 | 0x32b09f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c08a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedStatType["GetPedStatType"]
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> GetPedStatType
    GetPedStatType_callee["GetPedStatType"]
    GetPedStatType -->|"call"| GetPedStatType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedStatType` | `CPedStats` | `0x6c08a4` | `0x32b09c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6554e4` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedStats::GetPedStatType | CPedStats | DATA | Yes | Yes |

## Class Context: `CPedStats`

```mermaid
classDiagram
    class CPedStats {
        ePedStats m_ePedStatType
        char[24] m_sPedStatName
        float m_fFleeDistance
        float m_fMaxHeadingChange
        int8 m_nFear
        Shutdown()
        GetPedStatType()
        Initialise()
        LoadPedStats()
        Shutdown()
    }
    note "No inheritance relations found"
```

