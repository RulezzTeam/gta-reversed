# Function: `AND_KeyboardSoftClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41dffc` |
| **Signature** | `void AND_KeyboardSoftClosed(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x41dffc` .. `0x41e02b` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:269
DWARF DIE: 23a1a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41dffc
 * Signature: void AND_KeyboardSoftClosed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * TYPE: undefined4[2] | undefined4[2
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDKeyboard.cpp:269
   DWARF DIE: 23a1a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_KeyboardSoftClosed(void)

{
  undefined4[2] local_18 [2];
  
                    /* Unresolved local var: OS_KeyboardSoftEventInfo info@[???] */
  KeyboardWasVisible = 0;
  local_18[0] = 0;
  OS_ApplicationEvent(OSET_KeyboardSoft,local_18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41e014` | **COPY** | `(ram, 0x9b4e68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x41e018` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x41e01c` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x41e01c` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41e01c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41e028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x41e028` | **COPY** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 28 | 60 | 32 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 60 | 60 | 0 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41dffc | — |
| stmt_0 | StmtNode | assignment | 0x41e010 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e014 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4e68, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e018 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x41e01c | 3 |
| expr_7 | ExprNode | None (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e01c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e01c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | return | 0x41e028 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e028 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x41e014 | (ram, 0x9b4e68, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4e68, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x41e018 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x41e01c | (ram, 0x329980, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 4 | 0x41e01c | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x1e, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x41e01c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x41e028 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x41e028 | (ram, 0x9b4e68, 4) = copy((ram, 0x9b4e68, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41dffc\n0x41e028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41dffc | 0x41e028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41dffc\n0x41e02b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41dffc | 0x41e02b | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_KeyboardSoftClosed["AND_KeyboardSoftClosed"]
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    AND_KeyboardSoftClosed -->|"call"| OS_ApplicationEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41e01c` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d028` | — | — | INDIRECTION | No | Yes |
| `0x8a1130` | — | — | DATA | No | Yes |
