# Function: `OS_DebugOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b418` |
| **Signature** | `void OS_DebugOut(char * str)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x41b418` .. `0x41b437` |

## Function Metadata

**Comment:**

ANDDebug.cpp:10
DWARF DIE: 2368af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b418
 * Signature: void OS_DebugOut(char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: char * | char
 */

/* ANDDebug.cpp:10
   DWARF DIE: 2368af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_DebugOut(char *str)

{
  __android_log_print(3,"OSWrapper",&DAT_008362cc,str);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b434` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000019, 8), (unique...` | Direct function call |
| 1 | `0x41b434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41b434` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x8362cc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x41b434` | **COPY** | `(unique, 0x10000019, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| str | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b418 | — |
| stmt_0 | StmtNode | call | 0x41b434 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000019, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | return | 0x41b434 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b434 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x8362cc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b434 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (const, 0x8371e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b434 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000019, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000019, 8), (uniq... | inferred |
| 1 | 0x41b434 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41b434 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x8362cc, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x8362cc, 8) | inferred |
| 3 | 0x41b434 | (unique, 0x10000019, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000019, 8) | (const, 0x8371e0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b418\n0x41b434"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b418 | 0x41b434 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b418\n0x41b437"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b418 | 0x41b437 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_DebugOut["OS_DebugOut"]
    OS_DebugOut_caller["OS_DebugOut"]
    OS_DebugOut_caller --> OS_DebugOut
    __android_log_print_callee["__android_log_print"]
    OS_DebugOut -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_DebugOut` | `—` | `0x31d2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41b434` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa18` | — | — | DATA | No | Yes |
| `0x31d2dc` | OS_DebugOut | — | COMPUTED_CALL | Yes | Yes |
| `0x86ce28` | — | — | INDIRECTION | No | Yes |
| `0x8a0880` | — | — | DATA | No | Yes |
