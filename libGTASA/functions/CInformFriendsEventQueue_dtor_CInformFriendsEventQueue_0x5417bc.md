# Function: `~CInformFriendsEventQueue`

> **Qualified Name:** `CInformFriendsEventQueue::~CInformFriendsEventQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5417bc` |
| **Signature** | `void ~CInformFriendsEventQueue(CInformFriendsEventQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEventQueue` |
| **Class** | `CInformFriendsEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5417bc` .. `0x5417bf` |

## Function Metadata

**Comment:**

Events.cpp:200
DWARF DIE: 7acff7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CInformFriendsEventQueue(CInformFriendsEventQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5417bc
 * Qualified namespace: CInformFriendsEventQueue
 * Class / struct (namespace): CInformFriendsEventQueue
 * Signature: void ~CInformFriendsEventQueue(CInformFriendsEventQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CInformFriendsEventQueue * | CInformFriendsEventQueue
 */

/* Events.cpp:200
   DWARF DIE: 7acff7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CInformFriendsEventQueue(CInformFriendsEventQueue * this) */

void __thiscall CInformFriendsEventQueue::~CInformFriendsEventQueue(CInformFriendsEventQueue *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5417bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInformFriendsEventQueue * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5417bc | — |
| stmt_0 | StmtNode | return | 0x5417bc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5417bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5417bc\n0x5417bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5417bc | 0x5417bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5417bc\n0x5417bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5417bc | 0x5417bf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInformFriendsEventQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874068` | — | — | INDIRECTION | No | Yes |
| `0x8be7c8` | — | — | DATA | No | Yes |

## Class Context: `CInformFriendsEventQueue`

```mermaid
classDiagram
    class CInformFriendsEventQueue {
        undefined ?
        Flush()
        Process()
        Init()
        CInformFriendsEventQueue()
        ~CInformFriendsEventQueue()
    }
    note "No inheritance relations found"
```

