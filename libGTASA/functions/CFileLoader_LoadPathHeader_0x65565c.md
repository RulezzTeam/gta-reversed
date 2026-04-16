# Function: `LoadPathHeader`

> **Qualified Name:** `CFileLoader::LoadPathHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65565c` |
| **Signature** | `int32 LoadPathHeader(char * pLine, int32 * type)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x65565c` .. `0x655693` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1662
DWARF DIE: c07862
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65565c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadPathHeader(char * pLine, int32 * type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * TYPE: int32 * | int32
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FileLoader_overlay.cpp:1662
   DWARF DIE: c07862
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadPathHeader(char *pLine,int32 *type)

{
  int32 local_bc;
  char acStack_b8 [168];
  
                    /* Unresolved local var: char *[21] PathName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 nPathIndex@[???] */
  sscanf(pLine,"%d %d %s",type,&local_bc,acStack_b8);
  return local_bc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x655674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x655678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x655680` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8), (...` | Direct function call |
| 3 | `0x655680` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x655680` | **COPY** | `(unique, 0x10000019, 8)` | `(const, 0x851f41, 8)` | Direct copy/assignment of a value |
| 5 | `0x655690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x655690` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| pLine | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 78 | 78 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 66 | 78 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | int32 * | 1 |
| pLine | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65565c | — |
| stmt_0 | StmtNode | assignment | 0x655674 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x655678 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_4 | StmtNode | call | 0x655680 | 2 |
| expr_5 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x655680 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x655680 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x851f41, 8) | — | — |
| stmt_10 | StmtNode | return | 0x655690 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x655690 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff44, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x655674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 1 | 0x655678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 2 | 0x655680 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000019, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8),... | inferred |
| 3 | 0x655680 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x27, 4) | inferred |
| 4 | 0x655680 | (unique, 0x10000019, 8) = copy((const, 0x851f41, 8)) | (unique, 0x10000019, 8) | (const, 0x851f41, 8) | inferred |
| 5 | 0x655690 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x655690 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffff44, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff44, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65565c\n0x655690"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65565c | 0x655690 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x65565c\n0x65567f"]
    BB1["Block 1\n0x655680\n0x655693"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65565c | 0x65567f | 9 |
| 1 | 0x655680 | 0x655693 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | int32 * |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadPathHeader["LoadPathHeader"]
    sscanf_callee["sscanf"]
    LoadPathHeader -->|"call"| sscanf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655680` | No | Yes | sscanf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b438` | — | — | INDIRECTION | No | Yes |
| `0x8dbef0` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

