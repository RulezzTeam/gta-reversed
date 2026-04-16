# Function: `PerformanceWarning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350d84` |
| **Signature** | `void PerformanceWarning(char * file, int lineNumber, char * warning)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x350d84` .. `0x350dab` |

## Function Metadata

**Comment:**

ImplDebugging.cpp:39
DWARF DIE: 59130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350d84
 * Signature: void PerformanceWarning(char * file, int lineNumber, char * warning)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: printf @ 0x320c50 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* ImplDebugging.cpp:39
   DWARF DIE: 59130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void PerformanceWarning(char *file,int lineNumber,char *warning)

{
  printf("%s(%d): PERF WARNING: %s\n",file,lineNumber,warning);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350da8` | **CALL** | `` | `(ram, 0x320c50, 8), (unique, 0x10000009, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1 | `0x350da8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x350da8` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x80ea10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |
| lineNumber | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| warning | (register, 0x4010, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | char * | 1 |
| lineNumber | int | 1 |
| warning | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350d84 | — |
| stmt_0 | StmtNode | call | 0x350da8 | 0 |
| expr_1 | ExprNode | None (ram, 0x320c50, 8), (unique, 0x10000009, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x350da8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350da8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x80ea10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350da8 | (ram, 0x320c50, 8)((unique, 0x10000009, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x320c50, 8), (unique, 0x10000009, 8), (register, 0x4000, 8),... | inferred |
| 1 | 0x350da8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x350da8 | (unique, 0x10000009, 8) = copy((const, 0x80ea10, 8)) | (unique, 0x10000009, 8) | (const, 0x80ea10, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350d84\n0x350da8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350d84 | 0x350da8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x350d84\n0x350da7"]
    BB1["Block 1\n0x350da8\n0x350dab"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350d84 | 0x350da7 | 9 |
| 1 | 0x350da8 | 0x350dab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | char * |
| parameter | lineNumber | int |
| parameter | warning | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PerformanceWarning["PerformanceWarning"]
    printf_callee["printf"]
    PerformanceWarning -->|"call"| printf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `printf` | `<EXTERNAL>` | `0x320c50` | `0x350da8` | No | Yes | printf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867880` | — | — | INDIRECTION | No | Yes |
| `0x88ae28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x80e000` | — | PerformanceWarning | — | DATA | Yes | Yes |
