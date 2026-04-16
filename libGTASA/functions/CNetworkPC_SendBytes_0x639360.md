# Function: `SendBytes`

> **Qualified Name:** `CNetworkPC::SendBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639360` |
| **Signature** | `int SendBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)` |
| **Return Type** | `int` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x639360` .. `0x639367` |

## Function Metadata

**Comment:**

NetworkPC.cpp:134
DWARF DIE: b8c0f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int SendBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639360
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: int SendBytes(CNetworkPC * this, int socket_id, void * buffer, ulong size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CNetworkPC * | CNetworkPC
 */

/* NetworkPC.cpp:134
   DWARF DIE: b8c0f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int SendBytes(CNetworkPC * this, int socket_id, void * buffer, ulong
   size) */

int __thiscall CNetworkPC::SendBytes(CNetworkPC *this,int socket_id,void *buffer,ulong size)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x639364` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4010, 8) | ? | — | — | — | — |
| socket_id | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 1 |
| socket_id | int | 1 |
| size | ulong | 1 |
| this | CNetworkPC * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639360 | — |
| stmt_0 | StmtNode | return | 0x639364 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x639364 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639364 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x639364 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639360\n0x639364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639360 | 0x639364 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639360\n0x639367"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639360 | 0x639367 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | socket_id | int |
| parameter | size | ulong |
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
| `0x87abc0` | — | — | INDIRECTION | No | Yes |
| `0x8d98e8` | — | — | DATA | No | Yes |
| `0x9301f8` | — | — | DATA | No | Yes |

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
