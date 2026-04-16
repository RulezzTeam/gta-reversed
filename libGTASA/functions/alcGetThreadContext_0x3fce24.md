# Function: `alcGetThreadContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fce24` |
| **Signature** | `ALCcontext * alcGetThreadContext(void)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3fce24` .. `0x3fce2f` |

## Function Metadata

**Comment:**

ALc.c:2620
DWARF DIE: 214251
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fce24
 * Signature: ALCcontext * alcGetThreadContext(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2620
   DWARF DIE: 214251
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALCcontext * alcGetThreadContext(void)

{
  ALCcontext *pAVar1;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  pAVar1 = pthread_getspecific(LocalContext);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fce2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 1 | `0x3fce2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x3fce2c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fce2c` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |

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
| pAVar1 | (register, 0x4000, 8) | ? | — | 4 | 5 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALCcontext * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fce24 | — |
| stmt_0 | StmtNode | call | 0x3fce2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3fce2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fce2c | 2 |
| expr_5 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fce2c | 3 |
| expr_7 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fce2c | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 1 | 0x3fce2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x3fce2c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x4, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x4, 4) | inferred |
| 3 | 0x3fce2c | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3fce24\n0x3fce2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fce24 | 0x3fce2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3fce24\n0x3fce2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fce24 | 0x3fce2f | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcGetThreadContext["alcGetThreadContext"]
    pthread_getspecific_callee["pthread_getspecific"]
    alcGetThreadContext -->|"call"| pthread_getspecific_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3fce2c` | No | Yes | pthread_getspecific |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922dd8` | — | — | DATA | No | Yes |
| `0x86c450` | — | — | INDIRECTION | No | Yes |
| `0x89ddb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b3000` | — | alcGetThreadContext | — | DATA | Yes | Yes |
