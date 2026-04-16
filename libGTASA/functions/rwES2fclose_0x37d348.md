# Function: `_rwES2fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d348` |
| **Signature** | `int _rwES2fclose(void * fptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x37d348` .. `0x37d363` |

## Function Metadata

**Comment:**

es2bafsys.inl:34
DWARF DIE: 12662a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d348
 * Signature: int _rwES2fclose(void * fptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: void * | void
 * TYPE: OSFileError | OSFileError
 */

/* es2bafsys.inl:34
   DWARF DIE: 12662a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int _rwES2fclose(void *fptr)

{
  OSFileError OVar1;
  
                    /* Unresolved local var: OSFileError ret@[???] */
  OVar1 = OS_FileClose(fptr);
  return (int)(OVar1 != OSFE_NoError);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x37d354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x37d360` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x37d360` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fptr | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| OVar1 | (register, 0x4000, 4) | ? | — | 8 | 14 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fptr | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d348 | — |
| stmt_0 | StmtNode | call | 0x37d350 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329050, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d354 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x37d360 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d360 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d350 | (register, 0x4000, 4) = (ram, 0x329050, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x37d354 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x37d360 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x37d360 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d348\n0x37d360"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d348 | 0x37d360 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d348\n0x37d363"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d348 | 0x37d363 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwES2fclose["_rwES2fclose"]
    OS_FileClose_callee["OS_FileClose"]
    _rwES2fclose -->|"call"| OS_FileClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileClose` | `—` | `0x329050` | `0x37d350` | No | Yes | OS_FileClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951958` | — | — | DATA | No | Yes |
| `0x8692c8` | — | — | INDIRECTION | No | Yes |
| `0x891520` | — | — | DATA | No | Yes |
| `0x37d578` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwES2fclose | — | WRITE | Yes | Yes |
