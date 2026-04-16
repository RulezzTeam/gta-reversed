# Function: `SetReadyToBurn`

> **Qualified Name:** `CCreepingFire::SetReadyToBurn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d58b8` |
| **Signature** | `void SetReadyToBurn(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCreepingFire` |
| **Class** | `CCreepingFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5d58b8` .. `0x5d58db` |

## Function Metadata

**Comment:**

Fire.cpp:1579
DWARF DIE: 9d09c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d58b8
 * Qualified namespace: CCreepingFire
 * Class / struct (namespace): CCreepingFire
 * Signature: void SetReadyToBurn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* Fire.cpp:1579
   DWARF DIE: 9d09c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCreepingFire::SetReadyToBurn(void)

{
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 ii@[???] */
  memset(m_aFireStatus,0,0x400);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d58d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x5d58d0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcc2000, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d58d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d58b8 | — |
| stmt_0 | StmtNode | call | 0x5d58d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x5d58d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcc2000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x5d58d8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d58d0 | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x400, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x5d58d0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2000, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcc2000, 8) | inferred |
| 2 | 0x5d58d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d58b8\n0x5d58d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d58b8 | 0x5d58d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d58b8\n0x5d58db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d58b8 | 0x5d58db | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetReadyToBurn["SetReadyToBurn"]
    memset_callee["memset"]
    SetReadyToBurn -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5d58d0` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878698` | — | — | INDIRECTION | No | Yes |
| `0x8cfb88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCreepingFire::SetReadyToBurn | CCreepingFire | WRITE | Yes | Yes |

## Class Context: `CCreepingFire`

```mermaid
classDiagram
    class CCreepingFire {
        undefined ?
        Update()
        TryToStartFireAtCoors()
        TryToStartFireAtCoors()
        SetReadyToBurn()
        Update()
    }
    note "No inheritance relations found"
```

