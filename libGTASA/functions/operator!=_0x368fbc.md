# Function: `operator!=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368fbc` |
| **Signature** | `bool operator!=(RQMatrix * oneway, RQMatrix * oranother)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x368fbc` .. `0x368fdb` |

## Function Metadata

**Comment:**

RQMath.cpp:17
DWARF DIE: c245e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368fbc
 * Signature: bool operator!=(RQMatrix * oneway, RQMatrix * oranother)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RQMatrix * | RQMatrix
 */

/* RQMath.cpp:17
   DWARF DIE: c245e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool operator!=(RQMatrix *oneway,RQMatrix *oranother)

{
  int iVar1;
  
  iVar1 = memcmp(oneway,oranother,0x40);
  return iVar1 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1 | `0x368fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x368fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x368fd8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 9 | 15 | 6 |
| oneway | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| oranother | (register, 0x4008, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| oneway | RQMatrix * | 1 |
| oranother | RQMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368fbc | — |
| stmt_0 | StmtNode | call | 0x368fc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x368fcc | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x368fd8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x368fd8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368fc8 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x40, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x368fcc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x368fd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x368fd8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x368fbc\n0x368fd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368fbc | 0x368fd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x368fbc\n0x368fdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368fbc | 0x368fdb | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | oneway | RQMatrix * |
| parameter | oranother | RQMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator__["operator!="]
    operator___caller["operator!="]
    operator___caller --> operator__
    memcmp_callee["memcmp"]
    operator__ -->|"call"| memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator!=` | `—` | `0x32b920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x368fc8` | No | Yes | memcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d40` | — | — | DATA | No | Yes |
| `0x32b92c` | operator!= | — | COMPUTED_CALL | Yes | Yes |
| `0x868680` | — | — | INDIRECTION | No | Yes |
| `0x88e4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | operator!= | — | WRITE | Yes | Yes |
