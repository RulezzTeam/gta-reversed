# Function: `_GLOBAL__sub_I_handlingMgr.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337e74` |
| **Signature** | `void _GLOBAL__sub_I_handlingMgr.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x337e74` .. `0x337ebf` |

## Function Metadata

**Comment:**

DWARF DIE: 113c7d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337e74
 * Signature: void _GLOBAL__sub_I_handlingMgr.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cTransmission @ 0x32ddf0 | cTransmission
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: cTransmission * | cTransmission
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 113c7d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_handlingMgr_cpp(void)

{
  cTransmission *this;
  long lVar1;
  
  lVar1 = 0xb7c0;
  this = &mod_HandlingManager.m_aHandlingData[0].Transmission;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void cHandlingDataMgr(cHandlingDataMgr * this)
                       Begin: inline void tHandlingData(tHandlingData * this) */
    cTransmission::cTransmission(this);
    lVar1 = lVar1 + -0xe0;
    this = (cTransmission *)&this[2].m_GearRatio[1].fChangeUpVelocity;
  } while (lVar1 != 0);
  memset(&mod_HandlingManager,0,0xc624);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337e88` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xb7c0, 8)` | Direct copy/assignment of a value |
| 1 | `0x337e8c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x337e8c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x337e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x337e90` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x337e90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x337e94` | **CALL** | `` | `(ram, 0x32ddf0, 8), (register, 0x4098, 8)` | Direct function call |
| 7 | `0x337e98` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff20, 8)` | Integer addition |
| 8 | `0x337e9c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x337e9c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x337e9c` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x337e9c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x337e9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 13 | `0x337ea0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x337ea0` | **CBRANCH** | `` | `(ram, 0x337e90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x337ebc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 16 | `0x337ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x337ebc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 96 | 63 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 22 | 96 | 74 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 96 | 63 |
| this | (unique, 0x23700, 8) | ? | — | 95 | 119 | 24 |
| this | (unique, 0x23700, 8) | ? | — | 95 | 122 | 27 |
| this | (register, 0x4098, 8) | ? | — | 32 | 116 | 84 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x337e90 | INT_ADD@0x337e98 |
| this | (register, 0x4098, 8) | 0x337e90 | CALL@0x337e94, PTRADD@0x337e9c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337e74 | — |
| block_1 | BlockNode | B1 | 0x337e90 | — |
| block_2 | BlockNode | B2 | 0x337ea4 | — |
| stmt_0 | StmtNode | assignment | 0x337e88 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xb7c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x337e8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x337e8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x337e8c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x337e90 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x337e90 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x337e94 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ddf0, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x337e98 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x337e9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x337e9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x337e9c | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_22 | StmtNode | assignment | 0x337e9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x337e9c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x337ea0 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x337ea0 | 14 |
| expr_29 | ExprNode | None (ram, 0x337e90, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x337ebc | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_32 | StmtNode | return | 0x337ebc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x337ebc | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337e88 | (register, 0x40a0, 8) = copy((const, 0xb7c0, 8)) | (register, 0x40a0, 8) | (const, 0xb7c0, 8) | inferred |
| 1 | 0x337e8c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 2 | 0x337e8c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x14, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x14, 8) | inferred |
| 3 | 0x337e8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x337e90 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x337e90 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x337e94 | (ram, 0x32ddf0, 8)((register, 0x4098, 8)) |  | (ram, 0x32ddf0, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x337e98 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff20, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff20, 8) | exact |
| 8 | 0x337e9c | (unique, 0x1000003a, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x68, 8)) | (unique, 0x1000003a, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x68, 8) | inferred |
| 9 | 0x337e9c | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x337e9c | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000042, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 11 | 0x337e9c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 12 | 0x337e9c | (unique, 0x23700, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8) | inferred |
| 13 | 0x337ea0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x337ea0 | if ((unique, 0x31400, 1)) goto (ram, 0x337e90, 1) |  | (ram, 0x337e90, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x337ebc | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0xc624, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 16 | 0x337ebc | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x337ebc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x337e74\n0x337e8c"]
    BB1["Block 1\n0x337e90\n0x337ea0"]
    BB2["Block 2\n0x337ea4\n0x337ebc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337e74 | 0x337e8c | 0 | 1 |
| 1 | 0x337e90 | 0x337ea0 | 2 | 2 |
| 2 | 0x337ea4 | 0x337ebc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x337e74\n0x337e8f"]
    BB1["Block 1\n0x337e90\n0x337ea3"]
    BB2["Block 2\n0x337ea4\n0x337ebf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337e74 | 0x337e8f | 7 |
| 1 | 0x337e90 | 0x337ea3 | 5 |
| 2 | 0x337ea4 | 0x337ebf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ddf0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_handlingMgr_cpp["_GLOBAL__sub_I_handlingMgr.cpp"]
    cTransmission_callee["cTransmission"]
    _GLOBAL__sub_I_handlingMgr_cpp -->|"call"| cTransmission_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_handlingMgr_cpp -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cTransmission` | `cTransmission` | `0x32ddf0` | `0x337e94` | No | Yes | cTransmission |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x337ebc` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d10` | — | — | DATA | No | Yes |
| `0x866bd8` | — | — | INDIRECTION | No | Yes |
| `0x905100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_handlingMgr.cpp | — | WRITE | Yes | Yes |
