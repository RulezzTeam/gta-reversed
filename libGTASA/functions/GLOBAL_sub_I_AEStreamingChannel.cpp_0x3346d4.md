# Function: `_GLOBAL__sub_I_AEStreamingChannel.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3346d4` |
| **Signature** | `void _GLOBAL__sub_I_AEStreamingChannel.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3346d4` .. `0x3346f3` |

## Function Metadata

**Comment:**

DWARF DIE: 8fcc9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3346d4
 * Signature: void _GLOBAL__sub_I_AEStreamingChannel.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 8fcc9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_AEStreamingChannel_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  writeBuf = malloc(0x90000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3346e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x90000, 8)` | Direct function call |
| 1 | `0x3346e0` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3346e8` | **COPY** | `(ram, 0xcb63e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x3346f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3346f0` | **COPY** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3346d4 | — |
| stmt_0 | StmtNode | call | 0x3346e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x90000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3346e0 | 1 |
| expr_3 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3346e8 | 2 |
| expr_5 | ExprNode | (ram, 0xcb63e0, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3346f0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3346f0 | 4 |
| expr_9 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3346e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x90000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x90000, 8) | inferred |
| 1 | 0x3346e0 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x9, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x9, 4) | inferred |
| 2 | 0x3346e8 | (ram, 0xcb63e0, 8) = copy((register, 0x4000, 8)) | (ram, 0xcb63e0, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3346f0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3346f0 | (ram, 0xcb63e0, 8) = copy((ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3346d4\n0x3346f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3346d4 | 0x3346f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3346d4\n0x3346f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3346d4 | 0x3346f3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AEStreamingChannel_cpp["_GLOBAL__sub_I_AEStreamingChannel.cpp"]
    malloc_callee["malloc"]
    _GLOBAL__sub_I_AEStreamingChannel_cpp -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3346e0` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b28` | — | — | DATA | No | Yes |
| `0x866960` | — | — | INDIRECTION | No | Yes |
| `0x8c9878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_AEStreamingChannel.cpp | — | WRITE | Yes | Yes |
