# Function: `SwitchPoliceHelis`

> **Qualified Name:** `CHeli::SwitchPoliceHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x796d44` |
| **Signature** | `void SwitchPoliceHelis(bool bSwitch)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x796d44` .. `0x796d57` |

## Function Metadata

**Comment:**

Heli.cpp:1957
DWARF DIE: 1150ab8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x796d44
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void SwitchPoliceHelis(bool bSwitch)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* Heli.cpp:1957
   DWARF DIE: 1150ab8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHeli::SwitchPoliceHelis(bool bSwitch)

{
  bPoliceHelisAllowed = bSwitch;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x796d50` | **COPY** | `(ram, 0x98dc0c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x796d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x796d54` | **COPY** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitch | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitch | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x796d44 | — |
| stmt_0 | StmtNode | assignment | 0x796d50 | 0 |
| expr_1 | ExprNode | (ram, 0x98dc0c, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x796d54 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x796d54 | 2 |
| expr_5 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x796d50 | (ram, 0x98dc0c, 1) = copy((register, 0x4000, 1)) | (ram, 0x98dc0c, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x796d54 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x796d54 | (ram, 0x98dc0c, 1) = copy((ram, 0x98dc0c, 1)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x796d44\n0x796d54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x796d44 | 0x796d54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x796d44\n0x796d57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x796d44 | 0x796d57 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchPoliceHelis["SwitchPoliceHelis"]
    SwitchPoliceHelis_caller["SwitchPoliceHelis"]
    SwitchPoliceHelis_caller --> SwitchPoliceHelis
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchPoliceHelis` | `CHeli` | `0x31e730` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940448` | — | — | DATA | No | Yes |
| `0x31e73c` | CHeli::SwitchPoliceHelis | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885338` | — | — | INDIRECTION | No | Yes |
| `0x905470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CHeli::SwitchPoliceHelis | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
