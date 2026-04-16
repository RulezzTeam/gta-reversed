# Function: `RsAlwaysOnTop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d48fc` |
| **Signature** | `RwBool RsAlwaysOnTop(RwBool alwaysOnTop)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d48fc` .. `0x6d48ff` |

## Function Metadata

**Comment:**

skeleton.cpp:286
DWARF DIE: e672ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d48fc
 * Signature: RwBool RsAlwaysOnTop(RwBool alwaysOnTop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psAlwaysOnTop @ 0x80ab24 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* skeleton.cpp:286
   DWARF DIE: e672ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RsAlwaysOnTop(RwBool alwaysOnTop)

{
  RwBool RVar1;
  
  RVar1 = psAlwaysOnTop(alwaysOnTop);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80ab24, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x319d3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 23 | 11 |
| alwaysOnTop | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alwaysOnTop | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| alwaysOnTop | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d30 | — |
| stmt_0 | StmtNode | call | 0x319d3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80ab24, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x319d3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d3c | (register, 0x4000, 4) = (ram, 0x80ab24, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x80ab24, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319d3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x319d3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d30\n0x6d48fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d30 | 0x6d48fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d48fc\n0x6d48ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d48fc | 0x6d48ff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alwaysOnTop | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ab24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsAlwaysOnTop["RsAlwaysOnTop"]
    psAlwaysOnTop_callee["psAlwaysOnTop"]
    RsAlwaysOnTop -->|"call"| psAlwaysOnTop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psAlwaysOnTop` | `—` | `0x80ab24` | `0x319d3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e868` | — | — | INDIRECTION | No | Yes |
| `0x8e9a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x319d30` | psAlwaysOnTop | RsAlwaysOnTop | — | UNCONDITIONAL_JUMP | No | Yes |
