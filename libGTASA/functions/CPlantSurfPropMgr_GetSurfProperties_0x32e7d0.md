# Function: `GetSurfProperties`

> **Qualified Name:** `CPlantSurfPropMgr::GetSurfProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e7d0` |
| **Signature** | `CPlantSurfProp * GetSurfProperties(uint16 nSurfaceType)` |
| **Return Type** | `CPlantSurfProp *` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e7d0` .. `0x32e7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e7d0
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: CPlantSurfProp * GetSurfProperties(uint16 nSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSurfProperties @ 0x7c0880 | CPlantSurfPropMgr
 * TYPE: CPlantSurfProp * | CPlantSurfProp
 * TYPE: typedef uint16 word | typedef uint16 word
 */

CPlantSurfProp * CPlantSurfPropMgr::GetSurfProperties(uint16 nSurfaceType)

{
  CPlantSurfProp *pCVar1;
  
  pCVar1 = GetSurfProperties(nSurfaceType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c0880, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x32e7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSurfaceType | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSurfaceType | typedef uint16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPlantSurfProp * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e7d0 | — |
| stmt_0 | StmtNode | call | 0x32e7dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c0880, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32e7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e7dc | (register, 0x4000, 8) = (ram, 0x7c0880, 8)((register, 0x4000, 2)) | (register, 0x4000, 8) | (ram, 0x7c0880, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x32e7dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7d0\n0x32e7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e7d0 | 0x32e7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7d0\n0x32e7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e7d0 | 0x32e7df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSurfaceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0880, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSurfProperties["GetSurfProperties"]
    Add_caller["Add"]
    Add_caller --> GetSurfProperties
    Release_caller["Release"]
    Release_caller --> GetSurfProperties
    GetSurfProperties_callee["GetSurfProperties"]
    GetSurfProperties -->|"call"| GetSurfProperties_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CPlantLocTri` | `0x490994` |
| `Release` | `CPlantLocTri` | `0x490888` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSurfProperties` | `CPlantSurfPropMgr` | `0x7c0880` | `0x32e7dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4908e8` | CPlantLocTri::Release | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490aa4` | CPlantLocTri::Add | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPlantSurfPropMgr::GetSurfProperties | CPlantSurfPropMgr | DATA | Yes | Yes |

## Class Context: `CPlantSurfPropMgr`

```mermaid
classDiagram
    class CPlantSurfPropMgr {
        undefined ?
        GetSurfProperties()
        Initialise()
        AllocSurfProperties()
        LoadPlantsDat()
        CPlantSurfPropMgr()
    }
    note "No inheritance relations found"
```

