# Function: `SaveMenuStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bc4c` |
| **Signature** | `void SaveMenuStats(OSFile statsFile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x46bc4c` .. `0x46bcaf` |

## Function Metadata

**Comment:**

Telemetry.cpp:384
DWARF DIE: 2f7659
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bc4c
 * Signature: void SaveMenuStats(OSFile statsFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: undefined4 | undefined4
 */

/* Telemetry.cpp:384
   DWARF DIE: 2f7659
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveMenuStats(OSFile statsFile)

{
  uint local_24;
  
                    /* Unresolved local var: int len@[???] */
  memset(MenuCounts,0,0x6c);
  local_24 = 0x1b;
  OS_FileWrite(statsFile,&local_24,4);
  OS_FileWrite(statsFile,MenuCounts,0x6c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bc74` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x46bc74` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46bc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46bc88` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 4 | `0x46bc8c` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 5 | `0x46bc8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46bc9c` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 7 | `0x46bc9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46bc9c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x46bcac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| statsFile | (register, 0x4000, 8) | ? | — | 43 | 48 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 41 | 117 | 76 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 117 | 118 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 118 | 118 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| statsFile | typedef OSFile void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bc4c | — |
| stmt_0 | StmtNode | call | 0x46bc74 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x46bc74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46bc7c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46bc88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | call | 0x46bc8c | 4 |
| expr_9 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x46bc8c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x46bc9c | 6 |
| expr_13 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x46bc9c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46bc9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_18 | StmtNode | return | 0x46bcac | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bc74 | (ram, 0x31fff0, 8)((unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x46bc74 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 2 | 0x46bc7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x46bc88 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x1b, 4) | inferred |
| 4 | 0x46bc8c | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 5 | 0x46bc8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x46bc9c | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (const, 0x6c, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 7 | 0x46bc9c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 8 | 0x46bc9c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 9 | 0x46bcac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc4c\n0x46bcac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bc4c | 0x46bcac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc4c\n0x46bcaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bc4c | 0x46bcaf | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | statsFile | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveMenuStats["SaveMenuStats"]
    memset_callee["memset"]
    SaveMenuStats -->|"call"| memset_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveMenuStats -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveMenuStats -->|"call"| OS_FileWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x46bc74` | No | Yes | memset |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bc8c` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bc9c` | No | Yes | OS_FileWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f110` | — | — | INDIRECTION | No | Yes |
| `0x8a9908` | — | — | DATA | No | Yes |
