# Function: `NVHHDDSAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c118` |
| **Signature** | `NVHHDDSImage * NVHHDDSAlloc(void)` |
| **Return Type** | `NVHHDDSImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x42c118` .. `0x42c14b` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:826
DWARF DIE: 24aab8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42c118
 * Signature: NVHHDDSImage * NVHHDDSAlloc(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_hhdds.cpp:826
   DWARF DIE: 24aab8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

NVHHDDSImage * NVHHDDSAlloc(void)

{
  NVHHDDSImage *__s;
  
                    /* Unresolved local var: NVHHDDSImage * image@[???] */
  __s = operator_new(0x7b0);
  memset(__s,0,0x7b0);
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42c128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x7b0, 8)` | Direct function call |
| 1 | `0x42c138` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x42c140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x42c148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 18 | 31 | 13 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | NVHHDDSImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42c118 | — |
| stmt_0 | StmtNode | call | 0x42c128 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x7b0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x42c138 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x7b... | — | — |
| stmt_4 | StmtNode | assignment | 0x42c140 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x42c148 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42c128 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x7b0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x7b0, 8) | inferred |
| 1 | 0x42c138 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x7b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x42c140 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x42c148 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42c118\n0x42c148"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c118 | 0x42c148 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42c118\n0x42c14b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42c118 | 0x42c14b | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVHHDDSAlloc["NVHHDDSAlloc"]
    operator_new_callee["operator.new"]
    NVHHDDSAlloc -->|"call"| operator_new_callee
    memset_callee["memset"]
    NVHHDDSAlloc -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x42c128` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x42c138` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8f8` | — | — | INDIRECTION | No | Yes |
| `0x8a3648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVHHDDSAlloc | — | WRITE | Yes | Yes |
