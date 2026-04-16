# Function: `NvUtilGetLocalAppValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43220c` |
| **Signature** | `void NvUtilGetLocalAppValue(char * buffer, int bufferLength, char * name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x43220c` .. `0x432233` |

## Function Metadata

**Comment:**

nv_util.cpp:78
DWARF DIE: 24e0d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43220c
 * Signature: void NvUtilGetLocalAppValue(char * buffer, int bufferLength, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NvUtilGetStringValue @ 0x432234 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

/* nv_util.cpp:78
   DWARF DIE: 24e0d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvUtilGetLocalAppValue(char *buffer,int bufferLength,char *name)

{
  NvUtilGetStringValue(g_getAppLocalValue,buffer,bufferLength,name);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432230` | **CALL** | `` | `(ram, 0x432234, 8), (ram, 0x9bd538, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 1 | `0x432230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x432230` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x432230` | **COPY** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 10 | 10 | 0 |
| bufferLength | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| name | (register, 0x4010, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | char * | 1 |
| bufferLength | int | 1 |
| name | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43220c | — |
| stmt_0 | StmtNode | call | 0x432230 | 0 |
| expr_1 | ExprNode | None (ram, 0x432234, 8), (ram, 0x9bd538, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x432230 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x432230 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x432230 | 3 |
| expr_7 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432230 | (ram, 0x432234, 8)((ram, 0x9bd538, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x432234, 8), (ram, 0x9bd538, 8), (register, 0x4000, 8), (reg... | inferred |
| 1 | 0x432230 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x432230 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0xa, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0xa, 4) | inferred |
| 3 | 0x432230 | (ram, 0x9bd538, 8) = copy((ram, 0x9bd538, 8)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43220c\n0x432230"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43220c | 0x432230 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43220c\n0x432233"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43220c | 0x432233 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | char * |
| parameter | bufferLength | int |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x432234, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvUtilGetLocalAppValue["NvUtilGetLocalAppValue"]
    NvUtilGetStringValue_callee["NvUtilGetStringValue"]
    NvUtilGetLocalAppValue -->|"call"| NvUtilGetStringValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NvUtilGetStringValue` | `—` | `0x432234` | `0x432230` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db98` | — | — | INDIRECTION | No | Yes |
| `0x8a4160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9bd000` | — | NvUtilGetLocalAppValue | — | DATA | Yes | Yes |
