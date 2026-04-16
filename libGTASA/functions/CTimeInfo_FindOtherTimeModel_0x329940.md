# Function: `FindOtherTimeModel`

> **Qualified Name:** `CTimeInfo::FindOtherTimeModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329940` |
| **Signature** | `CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName)` |
| **Return Type** | `CTimeInfo *` |
| **Namespace** | `CTimeInfo` |
| **Class** | `CTimeInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329940` .. `0x32994f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329940
 * Qualified namespace: CTimeInfo
 * Class / struct (namespace): CTimeInfo
 * Signature: CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindOtherTimeModel @ 0x55b030 | CTimeInfo
 * TYPE: CTimeInfo * | CTimeInfo
 * TYPE: char * | char
 */

CTimeInfo * __thiscall CTimeInfo::FindOtherTimeModel(CTimeInfo *this,char *pName)

{
  CTimeInfo *pCVar1;
  
  pCVar1 = FindOtherTimeModel(this,pName);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32994c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55b030, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32994c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTimeInfo * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTimeInfo * | (register, 0x4000, 8) |
| this | CTimeInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329940 | — |
| stmt_0 | StmtNode | call | 0x32994c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55b030, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32994c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32994c | (register, 0x4000, 8) = (ram, 0x55b030, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55b030, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32994c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329940\n0x32994c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329940 | 0x32994c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329940\n0x32994f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329940 | 0x32994f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTimeInfo * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindOtherTimeModel["FindOtherTimeModel"]
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> FindOtherTimeModel
    FindOtherTimeModel_callee["FindOtherTimeModel"]
    FindOtherTimeModel -->|"call"| FindOtherTimeModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindOtherTimeModel` | `CTimeInfo` | `0x55b030` | `0x32994c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654b44` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTimeInfo::FindOtherTimeModel | CTimeInfo | DATA | Yes | Yes |

## Class Context: `CTimeInfo`

```mermaid
classDiagram
    class CTimeInfo {
        uint8 m_on
        uint8 m_off
        int16 m_otherModel
        FindOtherTimeModel()
        FindOtherTimeModel()
    }
    note "No inheritance relations found"
```

