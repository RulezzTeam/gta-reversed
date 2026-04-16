# Function: `NVEventUnhandledEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427e1c` |
| **Signature** | `void NVEventUnhandledEvent(NVEvent * ev)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x427e1c` .. `0x427e5b` |

## Function Metadata

**Comment:**

nv_event.cpp:690
DWARF DIE: 245ec9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427e1c
 * Signature: void NVEventUnhandledEvent(NVEvent * ev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: NVEvent * | NVEvent
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:690
   DWARF DIE: 245ec9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NVEventUnhandledEvent(NVEvent *ev)

{
  if ((s_supportPauseResume) && (ev->m_type - NV_EVENT_QUIT < 2)) {
    __android_log_print(3,"NVEvent",
                        "C:/Projects/OSWrapper\\OS_AND/BUILD/jnilibs/nv_event/nv_event.cpp, %s, line(694): \"supportPauseResume\" applications should handle NV_EVENT_PAUSE and NV_EVENT_QUIT"
                        ,"NVEventUnhandledEvent");
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427e24` | **CBRANCH** | `` | `(ram, 0x427e58, 1), (ram, 0x95dc84, 1)` | Conditional branch based on boolean condition |
| 1 | `0x427e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 2 | `0x427e28` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x427e2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 4 | `0x427e34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x427e34` | **CBRANCH** | `` | `(ram, 0x427e58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x427e54` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000013, 8), (unique...` | Direct function call |
| 7 | `0x427e54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x427e54` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x427e54` | **COPY** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1)` | Direct copy/assignment of a value |
| 10 | `0x427e54` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 11 | `0x427e54` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83745b, 8)` | Direct copy/assignment of a value |
| 12 | `0x427e54` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x8374fd, 8)` | Direct copy/assignment of a value |
| 13 | `0x427e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x427e58` | **COPY** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ev | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ev | NVEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427e1c | — |
| block_1 | BlockNode | B1 | 0x427e28 | — |
| block_2 | BlockNode | B2 | 0x427e58 | — |
| block_3 | BlockNode | B3 | 0x427e38 | — |
| stmt_0 | StmtNode | branch | 0x427e24 | 0 |
| expr_1 | ExprNode | None (ram, 0x427e58, 1), (ram, 0x95dc84, 1) | — | — |
| stmt_2 | StmtNode | load | 0x427e28 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427e28 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x427e2c | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x427e34 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x427e34 | 5 |
| expr_11 | ExprNode | None (ram, 0x427e58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x427e54 | 6 |
| expr_13 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000013, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | return | 0x427e54 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427e54 | 8 |
| expr_17 | ExprNode | (ram, 0x95dc84, 1) (ram, 0x95dc84, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x427e54 | 9 |
| expr_19 | ExprNode | (ram, 0x95dc84, 1) (ram, 0x95dc84, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x427e54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000013, 8) (const, 0x83740c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x427e54 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83745b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x427e54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000023, 8) (const, 0x8374fd, 8) | — | — |
| stmt_26 | StmtNode | return | 0x427e58 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x427e58 | 14 |
| expr_29 | ExprNode | (ram, 0x95dc84, 1) (ram, 0x95dc84, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427e24 | if ((ram, 0x95dc84, 1)) goto (ram, 0x427e58, 1) |  | (ram, 0x427e58, 1), (ram, 0x95dc84, 1) | inferred |
| 1 | 0x427e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 2 | 0x427e28 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x427e2c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 4 | 0x427e34 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x427e34 | if ((unique, 0x1d00, 1)) goto (ram, 0x427e58, 1) |  | (ram, 0x427e58, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x427e54 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000013, 8), (uniq... | inferred |
| 7 | 0x427e54 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x427e54 | (ram, 0x95dc84, 1) = indirect((ram, 0x95dc84, 1), (const, 0x33, 4)) | (ram, 0x95dc84, 1) | (ram, 0x95dc84, 1), (const, 0x33, 4) | inferred |
| 9 | 0x427e54 | (ram, 0x95dc84, 1) = copy((ram, 0x95dc84, 1)) | (ram, 0x95dc84, 1) | (ram, 0x95dc84, 1) | inferred |
| 10 | 0x427e54 | (unique, 0x10000013, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000013, 8) | (const, 0x83740c, 8) | inferred |
| 11 | 0x427e54 | (unique, 0x1000001b, 8) = copy((const, 0x83745b, 8)) | (unique, 0x1000001b, 8) | (const, 0x83745b, 8) | inferred |
| 12 | 0x427e54 | (unique, 0x10000023, 8) = copy((const, 0x8374fd, 8)) | (unique, 0x10000023, 8) | (const, 0x8374fd, 8) | inferred |
| 13 | 0x427e58 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x427e58 | (ram, 0x95dc84, 1) = copy((ram, 0x95dc84, 1)) | (ram, 0x95dc84, 1) | (ram, 0x95dc84, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x427e1c\n0x427e24"]
    BB1["Block 1\n0x427e28\n0x427e34"]
    BB2["Block 2\n0x427e58\n0x427e58"]
    BB3["Block 3\n0x427e38\n0x427e54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427e1c | 0x427e24 | 0 | 2 |
| 1 | 0x427e28 | 0x427e34 | 1 | 2 |
| 2 | 0x427e58 | 0x427e58 | 2 | 0 |
| 3 | 0x427e38 | 0x427e54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x427e1c\n0x427e27"]
    BB1["Block 1\n0x427e28\n0x427e37"]
    BB2["Block 2\n0x427e38\n0x427e57"]
    BB3["Block 3\n0x427e58\n0x427e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427e1c | 0x427e27 | 3 |
| 1 | 0x427e28 | 0x427e37 | 4 |
| 2 | 0x427e38 | 0x427e57 | 8 |
| 3 | 0x427e58 | 0x427e5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ev | NVEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventUnhandledEvent["NVEventUnhandledEvent"]
    __android_log_print_callee["__android_log_print"]
    NVEventUnhandledEvent -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427e54` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d818` | — | — | INDIRECTION | No | Yes |
| `0x8a32a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95d000` | — | NVEventUnhandledEvent | — | DATA | Yes | Yes |
