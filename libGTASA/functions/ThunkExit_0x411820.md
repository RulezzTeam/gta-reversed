# Function: `ThunkExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411820` |
| **Signature** | `void ThunkExit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x411820` .. `0x41184f` |

## Function Metadata

**Comment:**

alThunk.c:39
DWARF DIE: 2229a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x411820
 * Signature: void ThunkExit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* alThunk.c:39
   DWARF DIE: 2229a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ThunkExit(void)

{
  free(ThunkArray);
  ThunkArray = (ALenum *)0x0;
  ThunkArraySize = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x411834` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b4618, 8)` | Direct function call |
| 1 | `0x411834` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x411834` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x411840` | **COPY** | `(ram, 0x9b4618, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x411844` | **COPY** | `(ram, 0x9b4614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x41184c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x41184c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 7 | `0x41184c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x411820 | — |
| stmt_0 | StmtNode | call | 0x411834 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x411834 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x411834 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x411840 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4618, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x411844 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4614, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x41184c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41184c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41184c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x411834 | (ram, 0x32dd10, 8)((ram, 0x9b4618, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b4618, 8) | inferred |
| 1 | 0x411834 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14, 4) | inferred |
| 2 | 0x411834 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14, 4) | inferred |
| 3 | 0x411840 | (ram, 0x9b4618, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4618, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x411844 | (ram, 0x9b4614, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4614, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x41184c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x41184c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 7 | 0x41184c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x411820\n0x41184c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411820 | 0x41184c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x411820\n0x41184f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x411820 | 0x41184f | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ThunkExit["ThunkExit"]
    free_callee["free"]
    ThunkExit -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x411834` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c960` | — | — | INDIRECTION | No | Yes |
| `0x89f5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ThunkExit | — | WRITE | Yes | Yes |
