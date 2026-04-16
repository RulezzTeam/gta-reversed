# Function: `LoadMenuStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bcb0` |
| **Signature** | `void LoadMenuStats(OSFile statsFile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x46bcb0` .. `0x46bd17` |

## Function Metadata

**Comment:**

Telemetry.cpp:393
DWARF DIE: 2f79f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bcb0
 * Signature: void LoadMenuStats(OSFile statsFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 */

/* Telemetry.cpp:393
   DWARF DIE: 2f79f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadMenuStats(OSFile statsFile)

{
  int local_24;
  
                    /* Unresolved local var: int len@[???] */
  memset(MenuCounts,0,0x6c);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  local_24 = 0x1b;
  OS_FileRead(statsFile,&local_24,4);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  OS_FileRead(statsFile,MenuCounts,local_24 << 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bcd8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x46bcd8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46bce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46bcec` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 4 | `0x46bcf0` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 5 | `0x46bcf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46bd00` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Left bit shift |
| 7 | `0x46bd04` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 8 | `0x46bd04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46bd04` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x46bd14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| statsFile | (register, 0x4000, 8) | ? | — | 43 | 52 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 41 | 124 | 83 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 49 | 125 | 76 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| statsFile | typedef OSFile void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bcb0 | — |
| stmt_0 | StmtNode | call | 0x46bcd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x46bcd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46bce0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46bcec | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | call | 0x46bcf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x46bcf0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46bd00 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | call | 0x46bd04 | 7 |
| expr_15 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (uni... | — | — |
| stmt_16 | StmtNode | assignment | 0x46bd04 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46bd04 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_20 | StmtNode | return | 0x46bd14 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bcd8 | (ram, 0x31fff0, 8)((unique, 0x10000023, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000023, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x46bcd8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 2 | 0x46bce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x46bcec | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x1b, 4) | inferred |
| 4 | 0x46bcf0 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 5 | 0x46bcf0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x46bd00 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 7 | 0x46bd04 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 8 | 0x46bd04 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | inferred |
| 9 | 0x46bd04 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 10 | 0x46bd14 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x46bcb0\n0x46bd14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bcb0 | 0x46bd14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bcb0\n0x46bd17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bcb0 | 0x46bd17 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | statsFile | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadMenuStats["LoadMenuStats"]
    memset_callee["memset"]
    LoadMenuStats -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadMenuStats -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadMenuStats -->|"call"| OS_FileRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x46bcd8` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46bcf0` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46bd04` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f118` | — | — | INDIRECTION | No | Yes |
| `0x8a9928` | — | — | DATA | No | Yes |
