# Function: `AddIplSlot`

> **Qualified Name:** `CIplStore::AddIplSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321910` |
| **Signature** | `int32 AddIplSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321910` .. `0x32191f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321910
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 AddIplSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIplSlot @ 0x43aed8 | CIplStore
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CIplStore::AddIplSlot(char *pName)

{
  int32 iVar1;
  
  iVar1 = AddIplSlot(pName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32191c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x43aed8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32191c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32191c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321910 | — |
| stmt_0 | StmtNode | call | 0x32191c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x43aed8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32191c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32191c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32191c | (register, 0x4000, 4) = (ram, 0x43aed8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x43aed8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32191c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32191c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321910\n0x32191c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321910 | 0x32191c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321910\n0x32191f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321910 | 0x32191f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43aed8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddIplSlot["AddIplSlot"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> AddIplSlot
    AddIplSlot_callee["AddIplSlot"]
    AddIplSlot -->|"call"| AddIplSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIplSlot` | `CIplStore` | `0x43aed8` | `0x32191c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657a9c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CIplStore::AddIplSlot | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

