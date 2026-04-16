# Function: `GetModelInfoFast`

> **Qualified Name:** `CModelInfo::GetModelInfoFast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f1b0` |
| **Signature** | `CBaseModelInfo * GetModelInfoFast(CModelInfoAccelerator * pAccel, char * pName, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f1b0` .. `0x32f1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f1b0
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoFast(CModelInfoAccelerator * pAccel, char * pName, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfoFast @ 0x55c918 | CModelInfo
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: int32 * | int32
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

CBaseModelInfo *
CModelInfo::GetModelInfoFast(CModelInfoAccelerator *pAccel,char *pName,int32 *pIndex)

{
  CBaseModelInfo *pCVar1;
  
  pCVar1 = GetModelInfoFast(pAccel,pName,pIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c918, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAccel | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIndex | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAccel | CModelInfoAccelerator * | 1 |
| pIndex | int32 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAccel | CModelInfoAccelerator * | (register, 0x4000, 8) |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f1b0 | — |
| stmt_0 | StmtNode | call | 0x32f1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c918, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f1bc | (register, 0x4000, 8) = (ram, 0x55c918, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x55c918, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f1bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f1b0\n0x32f1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f1b0 | 0x32f1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f1b0\n0x32f1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f1b0 | 0x32f1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAccel | CModelInfoAccelerator * |
| parameter | pIndex | int32 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c918, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoFast["GetModelInfoFast"]
    GetEntry_caller["GetEntry"]
    GetEntry_caller --> GetModelInfoFast
    GetModelInfoFast_callee["GetModelInfoFast"]
    GetModelInfoFast -->|"call"| GetModelInfoFast_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEntry` | `CModelInfoAccelerator` | `0x55d36c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfoFast` | `CModelInfo` | `0x55c918` | `0x32f1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d39c` | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CModelInfo::GetModelInfoFast | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

