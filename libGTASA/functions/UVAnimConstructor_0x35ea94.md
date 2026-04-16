# Function: `UVAnimConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ea94` |
| **Signature** | `void * UVAnimConstructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x35ea94` .. `0x35eacf` |

## Function Metadata

**Comment:**

rpuvanim.cpp:350
DWARF DIE: 9b5ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ea94
 * Signature: void * UVAnimConstructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* rpuvanim.cpp:350
   DWARF DIE: 9b5ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * UVAnimConstructor(void *object,RwInt32 offset,RwInt32 size)

{
                    /* Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
  memset((void *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset),0,0x50);
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35eab4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35eab8` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35eab8` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35eab8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x35eabc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 5 | `0x35eabc` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35eac4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x35eacc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x35eacc` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| object | (register, 0x4000, 8) | ? | — | 41 | 68 | 27 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ea94 | — |
| stmt_0 | StmtNode | assignment | 0x35eab4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35eab8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35eab8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35eab8 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x35eabc | 4 |
| expr_9 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35eabc | 5 |
| expr_11 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35eac4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x35eacc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35eacc | 8 |
| expr_17 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35eab4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35eab8 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4040, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35eab8 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35eab8 | (unique, 0x24100, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x35eabc | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 5 | 0x35eabc | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x22, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x22, 4) | inferred |
| 6 | 0x35eac4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x35eacc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35eacc | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ea94\n0x35eacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ea94 | 0x35eacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ea94\n0x35eacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ea94 | 0x35eacf | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UVAnimConstructor["UVAnimConstructor"]
    memset_callee["memset"]
    UVAnimConstructor -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35eabc` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868148` | — | — | INDIRECTION | No | Yes |
| `0x88cf90` | — | — | DATA | No | Yes |
| `0x35e950` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UVAnimConstructor | — | WRITE | Yes | Yes |
