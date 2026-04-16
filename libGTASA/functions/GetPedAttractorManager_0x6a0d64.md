# Function: `GetPedAttractorManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0d64` |
| **Signature** | `CPedAttractorManager * GetPedAttractorManager(void)` |
| **Return Type** | `CPedAttractorManager *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6a0d64` .. `0x6a0da7` |

## Function Metadata

**Comment:**

PedAttractor.cpp:647
DWARF DIE: d60fbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0d64
 * Signature: CPedAttractorManager * GetPedAttractorManager(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:647
   DWARF DIE: d60fbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPedAttractorManager * GetPedAttractorManager(void)

{
  CPedAttractorManager *__s;
  
  if (GetPedAttractorManager::p == (CPedAttractorManager *)0x0) {
    __s = operator_new(0xa0);
                    /* Begin: inline void CPedAttractorManager(CPedAttractorManager * this)
                       Begin: inline void SArray(SArray<CPedAttractor_*> * this) */
    memset(__s,0,0xa0);
    GetPedAttractorManager::p = __s;
  }
  return GetPedAttractorManager::p;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0d78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd89bf0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6a0d78` | **CBRANCH** | `` | `(ram, 0x6a0d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a0d78` | **COPY** | `(unique, 0x10000013, 8)` | `(ram, 0xd89bf0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6a0d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xa0, 8)` | Direct function call |
| 4 | `0x6a0d80` | **INDIRECT** | `(ram, 0xd89bf0, 8)` | `(ram, 0xd89bf0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a0d90` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x6a0d90` | **INDIRECT** | `(ram, 0xd89bf0, 8)` | `(ram, 0xd89bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a0d94` | **COPY** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x6a0d98` | **MULTIEQUAL** | `(ram, 0xd89bf0, 8)` | `(unique, 0x10000013, 8), (unique, 0x1000001b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a0d9c` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xd89bf0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a0da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x6a0da4` | **COPY** | `(ram, 0xd89bf0, 8)` | `(ram, 0xd89bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 26 | 101 | 75 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0d64 | — |
| block_1 | BlockNode | B1 | 0x6a0d7c | — |
| block_2 | BlockNode | B2 | 0x6a0d98 | — |
| stmt_0 | StmtNode | assignment | 0x6a0d78 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xd89bf0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a0d78 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a0d98, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0d78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (ram, 0xd89bf0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a0d80 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0d80 | 4 |
| expr_9 | ExprNode | (ram, 0xd89bf0, 8) (ram, 0xd89bf0, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6a0d90 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0d90 | 6 |
| expr_13 | ExprNode | (ram, 0xd89bf0, 8) (ram, 0xd89bf0, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0d94 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a0d98 | 8 |
| expr_17 | ExprNode | (ram, 0xd89bf0, 8) (unique, 0x10000013, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0d9c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0xd89bf0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6a0da4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0da4 | 11 |
| expr_23 | ExprNode | (ram, 0xd89bf0, 8) (ram, 0xd89bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0d78 | (unique, 0x31400, 1) = int_equal((ram, 0xd89bf0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd89bf0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a0d78 | if ((unique, 0x31400, 1)) goto (ram, 0x6a0d98, 1) |  | (ram, 0x6a0d98, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x6a0d78 | (unique, 0x10000013, 8) = copy((ram, 0xd89bf0, 8)) | (unique, 0x10000013, 8) | (ram, 0xd89bf0, 8) | inferred |
| 3 | 0x6a0d80 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xa0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xa0, 8) | inferred |
| 4 | 0x6a0d80 | (ram, 0xd89bf0, 8) = indirect((ram, 0xd89bf0, 8), (const, 0x1a, 4)) | (ram, 0xd89bf0, 8) | (ram, 0xd89bf0, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x6a0d90 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x6a0d90 | (ram, 0xd89bf0, 8) = indirect((ram, 0xd89bf0, 8), (const, 0x20, 4)) | (ram, 0xd89bf0, 8) | (ram, 0xd89bf0, 8), (const, 0x20, 4) | inferred |
| 7 | 0x6a0d94 | (unique, 0x1000001b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6a0d98 | (ram, 0xd89bf0, 8) = phi((unique, 0x10000013, 8), (unique, 0x1000001b, 8)) | (ram, 0xd89bf0, 8) | (unique, 0x10000013, 8), (unique, 0x1000001b, 8) | inferred |
| 9 | 0x6a0d9c | (register, 0x4000, 8) = copy((ram, 0xd89bf0, 8)) | (register, 0x4000, 8) | (ram, 0xd89bf0, 8) | inferred |
| 10 | 0x6a0da4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6a0da4 | (ram, 0xd89bf0, 8) = copy((ram, 0xd89bf0, 8)) | (ram, 0xd89bf0, 8) | (ram, 0xd89bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0d64\n0x6a0d78"]
    BB1["Block 1\n0x6a0d7c\n0x6a0d94"]
    BB2["Block 2\n0x6a0d98\n0x6a0da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0d64 | 0x6a0d78 | 0 | 2 |
| 1 | 0x6a0d7c | 0x6a0d94 | 1 | 1 |
| 2 | 0x6a0d98 | 0x6a0da4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0d64\n0x6a0d7b"]
    BB1["Block 1\n0x6a0d7c\n0x6a0d97"]
    BB2["Block 2\n0x6a0d98\n0x6a0da7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0d64 | 0x6a0d7b | 6 |
| 1 | 0x6a0d7c | 0x6a0d97 | 7 |
| 2 | 0x6a0d98 | 0x6a0da7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedAttractorManager["GetPedAttractorManager"]
    GetPedAttractorManager_caller["GetPedAttractorManager"]
    GetPedAttractorManager_caller --> GetPedAttractorManager
    operator_new_callee["operator.new"]
    GetPedAttractorManager -->|"call"| operator_new_callee
    memset_callee["memset"]
    GetPedAttractorManager -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6a0d80` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6a0d90` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943720` | — | — | DATA | No | Yes |
| `0x324cec` | GetPedAttractorManager | — | COMPUTED_CALL | Yes | Yes |
| `0x87cfe0` | — | — | INDIRECTION | No | Yes |
| `0x8e3510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetPedAttractorManager | — | WRITE | Yes | Yes |
