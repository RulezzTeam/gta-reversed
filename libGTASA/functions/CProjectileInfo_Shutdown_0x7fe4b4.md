# Function: `Shutdown`

> **Qualified Name:** `CProjectileInfo::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe4b4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7fe4b4` .. `0x7fe507` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:108
DWARF DIE: 1307222
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe4b4
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * TYPE: long | long
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* ProjectileInfo.cpp:108
   DWARF DIE: 1307222
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::Shutdown(void)

{
  FxSystem_c *fxSysPtr;
  long lVar1;
  
  lVar1 = 0x30;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    fxSysPtr = *(FxSystem_c **)((long)&gaProjectileInfo[0].m_eProjectileType + lVar1);
    if (fxSysPtr != (FxSystem_c *)0x0) {
      FxManager_c::DestroyFxSystem(&g_fxMan,fxSysPtr);
      *(undefined8 *)((long)&gaProjectileInfo[0].m_eProjectileType + lVar1) = 0;
    }
    lVar1 = lVar1 + 0x38;
  } while (lVar1 != 0x730);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe4d4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fe4d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x7fe4d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7fe4d8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fe4d8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fe4d8` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (register, 0x40a0, 8)` | Integer addition |
| 6 | `0x7fe4d8` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 7 | `0x7fe4d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 8 | `0x7fe4dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7fe4dc` | **CBRANCH** | `` | `(ram, 0x7fe4ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7fe4e4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x7fe4e4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fe4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x7fe4e8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fe4e8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fe4e8` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (register, 0x40a0, 8)` | Integer addition |
| 16 | `0x7fe4e8` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 17 | `0x7fe4e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 18 | `0x7fe4ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 19 | `0x7fe4f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x730, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7fe4f4` | **CBRANCH** | `` | `(ram, 0x7fe4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7fe504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 51 | 135 | 84 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 51 | 161 | 110 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 30 | 135 | 105 |
| fxSysPtr | (register, 0x4008, 8) | ? | — | 35 | 40 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x7fe4d8 | INT_ADD@0x7fe4d8, INT_ADD@0x7fe4e8, INT_ADD@0x7fe4ec |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe4b4 | — |
| block_1 | BlockNode | B1 | 0x7fe4d8 | — |
| block_2 | BlockNode | B2 | 0x7fe4e0 | — |
| block_3 | BlockNode | B3 | 0x7fe4ec | — |
| block_4 | BlockNode | B4 | 0x7fe4f8 | — |
| stmt_0 | StmtNode | assignment | 0x7fe4d4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7fe4d8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe4d8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fe4d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe4d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fe4d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fe4d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fe4d8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fe4dc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7fe4dc | 9 |
| expr_19 | ExprNode | None (ram, 0x7fe4ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7fe4e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000012, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fe4e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7fe4e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fe4e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fe4e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fe4e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fe4e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fe4e8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fe4ec | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fe4f0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7fe4f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x7fe4d8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | return | 0x7fe504 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe4d4 | (register, 0x40a0, 8) = copy((const, 0x30, 8)) | (register, 0x40a0, 8) | (const, 0x30, 8) | inferred |
| 1 | 0x7fe4d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x7fe4d8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7fe4d8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 4 | 0x7fe4d8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fe4d8 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (register, 0x40a0, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (register, 0x40a0, 8) | exact |
| 6 | 0x7fe4d8 | (unique, 0x1000004a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000002a, 8) | inferred |
| 7 | 0x7fe4d8 | (unique, 0xe300, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8) | inferred |
| 8 | 0x7fe4dc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7fe4dc | if ((unique, 0x31600, 1)) goto (ram, 0x7fe4ec, 1) |  | (ram, 0x7fe4ec, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7fe4e4 | (ram, 0x31d8d0, 8)((unique, 0x10000012, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000012, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x7fe4e4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 12 | 0x7fe4e8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 13 | 0x7fe4e8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 14 | 0x7fe4e8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7fe4e8 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (register, 0x40a0, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (register, 0x40a0, 8) | exact |
| 16 | 0x7fe4e8 | (unique, 0x1000005a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8) | inferred |
| 17 | 0x7fe4e8 | (unique, 0xe300, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8) | inferred |
| 18 | 0x7fe4ec | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 19 | 0x7fe4f0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x730, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x730, 8) | inferred |
| 20 | 0x7fe4f4 | if ((register, 0x108, 1)) goto (ram, 0x7fe4d8, 1) |  | (ram, 0x7fe4d8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7fe504 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe4b4\n0x7fe4d4"]
    BB1["Block 1\n0x7fe4d8\n0x7fe4dc"]
    BB2["Block 2\n0x7fe4e0\n0x7fe4e8"]
    BB3["Block 3\n0x7fe4ec\n0x7fe4f4"]
    BB4["Block 4\n0x7fe4f8\n0x7fe504"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe4b4 | 0x7fe4d4 | 0 | 1 |
| 1 | 0x7fe4d8 | 0x7fe4dc | 2 | 2 |
| 2 | 0x7fe4e0 | 0x7fe4e8 | 1 | 1 |
| 3 | 0x7fe4ec | 0x7fe4f4 | 2 | 2 |
| 4 | 0x7fe4f8 | 0x7fe504 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe4b4\n0x7fe4d7"]
    BB1["Block 1\n0x7fe4d8\n0x7fe4df"]
    BB2["Block 2\n0x7fe4e0\n0x7fe4eb"]
    BB3["Block 3\n0x7fe4ec\n0x7fe4f7"]
    BB4["Block 4\n0x7fe4f8\n0x7fe507"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe4b4 | 0x7fe4d7 | 9 |
| 1 | 0x7fe4d8 | 0x7fe4df | 2 |
| 2 | 0x7fe4e0 | 0x7fe4eb | 3 |
| 3 | 0x7fe4ec | 0x7fe4f7 | 3 |
| 4 | 0x7fe4f8 | 0x7fe507 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    DestroyFxSystem_callee["DestroyFxSystem"]
    Shutdown -->|"call"| DestroyFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CProjectileInfo` | `0x330db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7fe4e4` | No | Yes | DestroyFxSystem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949788` | — | — | DATA | No | Yes |
| `0x330dbc` | CProjectileInfo::Shutdown | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a20` | — | — | INDIRECTION | No | Yes |
| `0x90fc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CProjectileInfo::Shutdown | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

