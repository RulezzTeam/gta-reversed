# Function: `IsMemberOfList`

> **Qualified Name:** `CPtrList::IsMemberOfList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c350` |
| **Signature** | `bool IsMemberOfList(CPtrList * this, void * pMember)` |
| **Return Type** | `bool` |
| **Namespace** | `CPtrList` |
| **Class** | `CPtrList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c350` .. `0x32c35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c350
 * Qualified namespace: CPtrList
 * Class / struct (namespace): CPtrList
 * Signature: bool IsMemberOfList(CPtrList * this, void * pMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsMemberOfList @ 0x5f2ac4 | CPtrList
 * TYPE: CPtrList * | CPtrList
 * TYPE: bool | bool
 * TYPE: void * | void
 */

bool __thiscall CPtrList::IsMemberOfList(CPtrList *this,void *pMember)

{
  bool bVar1;
  
  bVar1 = IsMemberOfList(this,pMember);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c35c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f2ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c35c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pMember | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrList * | 1 |
| pMember | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c350 | — |
| stmt_0 | StmtNode | call | 0x32c35c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5f2ac4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c35c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c35c | (register, 0x4000, 1) = (ram, 0x5f2ac4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5f2ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c35c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c35c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c350\n0x32c35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c350 | 0x32c35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c350\n0x32c35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c350 | 0x32c35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrList * |
| parameter | pMember | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2ac4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMemberOfList["IsMemberOfList"]
    Update_caller["Update"]
    Update_caller --> IsMemberOfList
    IsMemberOfList_callee["IsMemberOfList"]
    IsMemberOfList -->|"call"| IsMemberOfList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCover` | `0x6d5610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsMemberOfList` | `CPtrList` | `0x5f2ac4` | `0x32c35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d5bac` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPtrList::IsMemberOfList | CPtrList | DATA | Yes | Yes |

## Class Context: `CPtrList`

```mermaid
classDiagram
    class CPtrList {
        CPtrNode * m_pHead
        IsMemberOfList()
        CountElements()
        IsMemberOfList()
    }
    note "No inheritance relations found"
```

