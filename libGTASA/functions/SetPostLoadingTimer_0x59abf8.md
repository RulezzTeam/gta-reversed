# Function: `SetPostLoadingTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59abf8` |
| **Signature** | `void SetPostLoadingTimer(int ms)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x59abf8` .. `0x59ac37` |

## Function Metadata

**Comment:**

AudioEngine.cpp:179
DWARF DIE: 93bf0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59abf8
 * Signature: void SetPostLoadingTimer(int ms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* AudioEngine.cpp:179
   DWARF DIE: 93bf0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetPostLoadingTimer(int ms)

{
  uint uVar1;
  
  isPostLoading = true;
  uVar1 = OS_TimeMS();
  PostLoadingTimer = uVar1 + ms;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ac14` | **COPY** | `(ram, 0xcb9548, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x59ac18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 2 | `0x59ac18` | **INDIRECT** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x59ac18` | **INDIRECT** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x59ac28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 5 | `0x59ac2c` | **COPY** | `(ram, 0xcb954c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 6 | `0x59ac34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x59ac34` | **COPY** | `(ram, 0xcb9548, 1)` | `(ram, 0xcb9548, 1)` | Direct copy/assignment of a value |
| 8 | `0x59ac34` | **COPY** | `(ram, 0xcb954c, 4)` | `(ram, 0xcb954c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ms | (register, 0x4000, 4) | ? | — | 38 | 38 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 38 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ms | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59abf8 | — |
| stmt_0 | StmtNode | assignment | 0x59ac14 | 0 |
| expr_1 | ExprNode | (ram, 0xcb9548, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x59ac18 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ac18 | 2 |
| expr_5 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ac18 | 3 |
| expr_7 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ac28 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59ac2c | 5 |
| expr_11 | ExprNode | (ram, 0xcb954c, 4) (unique, 0x23d00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x59ac34 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59ac34 | 7 |
| expr_15 | ExprNode | (ram, 0xcb9548, 1) (ram, 0xcb9548, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59ac34 | 8 |
| expr_17 | ExprNode | (ram, 0xcb954c, 4) (ram, 0xcb954c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ac14 | (ram, 0xcb9548, 1) = copy((const, 0x1, 1)) | (ram, 0xcb9548, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x59ac18 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 2 | 0x59ac18 | (ram, 0xcb9548, 1) = indirect((ram, 0xcb9548, 1), (const, 0x19, 4)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1), (const, 0x19, 4) | inferred |
| 3 | 0x59ac18 | (ram, 0xcb954c, 4) = indirect((ram, 0xcb954c, 4), (const, 0x19, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x59ac28 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 5 | 0x59ac2c | (ram, 0xcb954c, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcb954c, 4) | (unique, 0x23d00, 4) | inferred |
| 6 | 0x59ac34 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x59ac34 | (ram, 0xcb9548, 1) = copy((ram, 0xcb9548, 1)) | (ram, 0xcb9548, 1) | (ram, 0xcb9548, 1) | inferred |
| 8 | 0x59ac34 | (ram, 0xcb954c, 4) = copy((ram, 0xcb954c, 4)) | (ram, 0xcb954c, 4) | (ram, 0xcb954c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59abf8\n0x59ac34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59abf8 | 0x59ac34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59abf8\n0x59ac37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59abf8 | 0x59ac37 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ms | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPostLoadingTimer["SetPostLoadingTimer"]
    SetPostLoadingTimer_caller["SetPostLoadingTimer"]
    SetPostLoadingTimer_caller --> SetPostLoadingTimer
    OS_TimeMS_callee["OS_TimeMS"]
    SetPostLoadingTimer -->|"call"| OS_TimeMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPostLoadingTimer` | `—` | `0x32f690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x59ac18` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bf8` | — | — | DATA | No | Yes |
| `0x32f69c` | SetPostLoadingTimer | — | COMPUTED_CALL | Yes | Yes |
| `0x877520` | — | — | INDIRECTION | No | Yes |
| `0x8cb370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetPostLoadingTimer | — | WRITE | Yes | Yes |
