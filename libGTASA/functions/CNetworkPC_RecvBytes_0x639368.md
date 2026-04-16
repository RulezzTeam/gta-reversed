# Function: `RecvBytes`

> **Qualified Name:** `CNetworkPC::RecvBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639368` |
| **Signature** | `int RecvBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)` |
| **Return Type** | `int` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x639368` .. `0x63936f` |

## Function Metadata

**Comment:**

NetworkPC.cpp:150
DWARF DIE: b8c13e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int RecvBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639368
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: int RecvBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: CNetworkPC * | CNetworkPC
 */

/* NetworkPC.cpp:150
   DWARF DIE: b8c13e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int RecvBytes(CNetworkPC * this, int socket_id, void * buffer, ulong
   size) */

int __thiscall CNetworkPC::RecvBytes(CNetworkPC *this,int socket_id,void *buffer,ulong size)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63936c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x63936c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| socket_id | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 8) | ? | — | — | — | — |
| buffer | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| socket_id | int | 1 |
| size | ulong | 1 |
| buffer | void * | 1 |
| this | CNetworkPC * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639368 | — |
| stmt_0 | StmtNode | return | 0x63936c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63936c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63936c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x63936c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639368\n0x63936c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639368 | 0x63936c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639368\n0x63936f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639368 | 0x63936f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | socket_id | int |
| parameter | size | ulong |
| parameter | buffer | void * |
| parameter | this | CNetworkPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87abc8` | — | — | INDIRECTION | No | Yes |
| `0x8d9900` | — | — | DATA | No | Yes |
| `0x930200` | — | — | DATA | No | Yes |

## Class Context: `CNetworkPC`

```mermaid
classDiagram
    class CNetworkPC {
        CBugstarNetwork super_CBugstarNetwork
        CNetworkPC()
        virtual ~CNetworkPC()
        virtual ~CNetworkPC()
        SetNetworkUp()
        IsNetworkUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9301c8`
