# Function: `rwES2fopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d5ec` |
| **Signature** | `void * rwES2fopen(RwChar * name, RwChar * access)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x37d5ec` .. `0x37d63b` |

## Function Metadata

**Comment:**

es2bafsys.inl:7
DWARF DIE: 1269ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d5ec
 * Signature: void * rwES2fopen(RwChar * name, RwChar * access)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: OSFileError | OSFileError
 * TYPE: RwChar * | RwChar
 */

/* es2bafsys.inl:7
   DWARF DIE: 1269ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * rwES2fopen(RwChar *name,RwChar *access)

{
  OSFileError OVar1;
  char *pcVar2;
  void *local_18;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError ret@[???] */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar2 = strchr((char *)access,0x77);
  OVar1 = OS_FileOpen(OSFDA_Storage,&local_18,(char *)name,(uint)(pcVar2 != (char *)0x0));
  if (OVar1 != OSFE_NoError) {
    local_18 = (void *)0x0;
  }
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000027, 8), (const, 0x77, 4)` | Direct function call |
| 1 | `0x37d608` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x37d608` | **CAST** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x37d60c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x37d614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37d620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 6 | `0x37d620` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x37d620` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d620` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x37d62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x37d630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37d630` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x37d630` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 13 | `0x37d630` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(stack, 0xffffffffffffffe8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x37d638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (unique, 0x3b500, 8) | ? | — | 67 | 78 | 11 |
| local_18 | (unique, 0x3b500, 8) | ? | — | 66 | 78 | 12 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 122 | 122 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 122 | 123 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 78 | 123 | 45 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 21 | 27 | 6 |
| OVar1 | (register, 0x4000, 4) | ? | — | 45 | 59 | 14 |
| name | (register, 0x4000, 8) | ? | — | 131 | 131 | 0 |
| access | (register, 0x4008, 8) | ? | — | 130 | 130 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| access | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar2 | char * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (unique, 0x3b500, 8) | 0x37d630 | COPY@0x37d630 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d5ec | — |
| block_1 | BlockNode | B1 | 0x37d630 | — |
| block_2 | BlockNode | B2 | 0x37d630 | — |
| stmt_0 | StmtNode | call | 0x37d608 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (unique, 0x10000027, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x37d608 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d608 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d60c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d614 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x37d620 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x37d620 | 6 |
| expr_13 | ExprNode | (register, 0x4018, 4) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d620 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d620 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d62c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37d630 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d630 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d630 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d630 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (stack, 0xffffffffffffffe8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | return | 0x37d638 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d608 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x10000027, 8), (const, 0x77, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x10000027, 8), (const, 0x77, 4) | inferred |
| 1 | 0x37d608 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x15, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x15, 4) | inferred |
| 2 | 0x37d608 | (unique, 0x10000027, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x37d60c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37d614 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 5 | 0x37d620 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x1000002f, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 6 | 0x37d620 | (register, 0x4018, 4) = int_zext((register, 0x108, 1)) | (register, 0x4018, 4) | (register, 0x108, 1) | inferred |
| 7 | 0x37d620 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x37d620 | (unique, 0x1000002f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x37d62c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x37d630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x37d630 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x37d630 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x37d630 | (unique, 0x3b500, 8) = phi((stack, 0xffffffffffffffe8, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (stack, 0xffffffffffffffe8, 8), (unique, 0x3b500, 8) | inferred |
| 14 | 0x37d638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37d5ec\n0x37d630"]
    BB1["Block 1\n0x37d630\n0x37d630"]
    BB2["Block 2\n0x37d630\n0x37d638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d5ec | 0x37d630 | 0 | 2 |
| 1 | 0x37d630 | 0x37d630 | 1 | 1 |
| 2 | 0x37d630 | 0x37d638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d5ec\n0x37d63b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d5ec | 0x37d63b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | access | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    rwES2fopen["rwES2fopen"]
    strchr_callee["strchr"]
    rwES2fopen -->|"call"| strchr_callee
    OS_FileOpen_callee["OS_FileOpen"]
    rwES2fopen -->|"call"| OS_FileOpen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x37d608` | No | Yes | strchr |
| `OS_FileOpen` | `—` | `0x32f620` | `0x37d620` | No | Yes | OS_FileOpen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869320` | — | — | INDIRECTION | No | Yes |
| `0x891660` | — | — | DATA | No | Yes |
| `0x37d56c` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rwES2fopen | — | WRITE | Yes | Yes |
