# Function: `RpMaterialStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3beb54` |
| **Signature** | `RwUInt32 RpMaterialStreamGetSize(RpMaterial * material)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3beb54` .. `0x3beb9b` |

## Function Metadata

**Comment:**

bamateri.cpp:1151
DWARF DIE: 1b8498
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3beb54
 * Signature: RwUInt32 RpMaterialStreamGetSize(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamGetSize @ 0x328e50 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 */

/* bamateri.cpp:1151
   DWARF DIE: 1b8498
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpMaterialStreamGetSize(RpMaterial *material)

{
  RwUInt32 RVar1;
  RwInt32 RVar2;
  int iVar3;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  if (material->texture == (RwTexture *)0x0) {
    iVar3 = 0x34;
  }
  else {
    RVar1 = RwTextureStreamGetSize(material->texture);
    iVar3 = RVar1 + 0x40;
  }
  RVar2 = _rwPluginRegistryGetSize(&materialTKList,material);
  return iVar3 + RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3beb64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 1 | `0x3beb64` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3beb68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3beb68` | **CBRANCH** | `` | `(ram, 0x3beb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3beb6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3beb70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer addition |
| 6 | `0x3beb74` | **BRANCH** | `` | `(ram, 0x3beb7c, 1)` | Unconditional jump to target address |
| 7 | `0x3beb78` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 8 | `0x3beb7c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3beb88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3beb88` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3beb90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | Integer addition |
| 12 | `0x3beb98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3beb98` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 44 | 134 | 90 |
| RVar2 | (register, 0x4000, 4) | ? | — | 44 | 54 | 10 |
| RVar1 | (register, 0x4000, 4) | ? | — | 25 | 29 | 4 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 29 | 116 | 87 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 54 | 116 | 62 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 116 | 117 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a0, 4) | 0x3beb7c | INT_ADD@0x3beb90 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3beb54 | — |
| block_1 | BlockNode | B1 | 0x3beb78 | — |
| block_2 | BlockNode | B2 | 0x3beb6c | — |
| block_3 | BlockNode | B3 | 0x3beb7c | — |
| stmt_0 | StmtNode | load | 0x3beb64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3beb64 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3beb68 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3beb68 | 3 |
| expr_7 | ExprNode | None (ram, 0x3beb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3beb6c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3beb70 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3beb74 | 6 |
| expr_13 | ExprNode | None (ram, 0x3beb7c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3beb78 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3beb7c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3beb88 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x3beb88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3beb90 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3beb98 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3beb98 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3beb64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 1 | 0x3beb64 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3beb68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3beb68 | if ((unique, 0x31600, 1)) goto (ram, 0x3beb78, 1) |  | (ram, 0x3beb78, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3beb6c | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3beb70 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x40, 4) | exact |
| 6 | 0x3beb74 | branch((ram, 0x3beb7c, 1)) |  | (ram, 0x3beb7c, 1) | inferred |
| 7 | 0x3beb78 | (register, 0x40a0, 4) = copy((const, 0x34, 4)) | (register, 0x40a0, 4) | (const, 0x34, 4) | inferred |
| 8 | 0x3beb7c | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 9 | 0x3beb88 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000012, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3beb88 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 11 | 0x3beb90 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | exact |
| 12 | 0x3beb98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3beb98 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3beb54\n0x3beb68"]
    BB1["Block 1\n0x3beb78\n0x3beb78"]
    BB2["Block 2\n0x3beb6c\n0x3beb74"]
    BB3["Block 3\n0x3beb7c\n0x3beb98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3beb54 | 0x3beb68 | 0 | 2 |
| 1 | 0x3beb78 | 0x3beb78 | 1 | 1 |
| 2 | 0x3beb6c | 0x3beb74 | 1 | 1 |
| 3 | 0x3beb7c | 0x3beb98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3beb54\n0x3beb6b"]
    BB1["Block 1\n0x3beb6c\n0x3beb77"]
    BB2["Block 2\n0x3beb78\n0x3beb7b"]
    BB3["Block 3\n0x3beb7c\n0x3beb9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3beb54 | 0x3beb6b | 6 |
| 1 | 0x3beb6c | 0x3beb77 | 3 |
| 2 | 0x3beb78 | 0x3beb7b | 1 |
| 3 | 0x3beb7c | 0x3beb9b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e50, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialStreamGetSize["RpMaterialStreamGetSize"]
    RpMaterialStreamGetSize_caller["RpMaterialStreamGetSize"]
    RpMaterialStreamGetSize_caller --> RpMaterialStreamGetSize
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    RpMaterialStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpMaterialStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialStreamGetSize` | `—` | `0x32c3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x3beb6c` | No | Yes | RwTextureStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3beb88` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472a8` | — | — | DATA | No | Yes |
| `0x32c3fc` | RpMaterialStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b0e8` | — | — | INDIRECTION | No | Yes |
| `0x898de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMaterialStreamGetSize | — | WRITE | Yes | Yes |
