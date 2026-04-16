# Function: `pluginSpecMatStreamWriteCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e8a0` |
| **Signature** | `RwStream * pluginSpecMatStreamWriteCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x48e8a0` .. `0x48e947` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1431
DWARF DIE: 45d35c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e8a0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwStream * pluginSpecMatStreamWriteCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong[3] | ulong[3
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint * | uint
 */

/* CustomCarEnvMapPipeline.cpp:1431
   DWARF DIE: 45d35c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB
          (RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  uint *puVar2;
  ulong local_58 [3];
  uint local_40;
  long local_38;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pExtData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialDiskData diskData@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = *(uint **)((long)pData + (long)ms_specularMapPluginOffset);
  local_40 = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[0] = 0;
  if (puVar2 != (uint *)0x0) {
    local_58[0] = (ulong)*puVar2;
    if (*(long *)(puVar2 + 2) != 0) {
      strncpy((char *)((ulong)local_58 | 4),(char *)(*(long *)(puVar2 + 2) + 0x20),0x18);
    }
  }
  RwStreamWrite(pStream,local_58,len);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pStream;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e8b4` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x48e8b8` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x48e8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x48e8b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 4 | `0x48e8d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x48e8d4` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x48e8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x48e8d4` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 8 | `0x48e8d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 9 | `0x48e8d8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x48e8dc` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x48e8dc` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x48e8e0` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x48e8e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x48e8e4` | **CBRANCH** | `` | `(ram, 0x48e90c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48e8e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x48e8ec` | **INT_ZEXT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x48e8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 18 | `0x48e8f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x48e8f0` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x48e8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x48e8f4` | **CBRANCH** | `` | `(ram, 0x48e90c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x48e8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48e8fc` | **INT_OR** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8)` | Bitwise OR |
| 24 | `0x48e8fc` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x48e8fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 26 | `0x48e900` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 27 | `0x48e900` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 28 | `0x48e908` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 29 | `0x48e908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48e908` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48e908` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48e908` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48e908` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48e908` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48e90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48e90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48e90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48e90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48e90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x48e90c` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48e90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48e918` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 43 | `0x48e918` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48e918` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48e918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48e918` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48e918` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48e918` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48e91c` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 50 | `0x48e91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x48e91c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 52 | `0x48e924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 53 | `0x48e928` | **CBRANCH** | `` | `(ram, 0x48e944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x48e92c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x48e940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x48e940` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 57 | `0x48e944` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 58 | `0x48e944` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 59 | `0x48e944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48e944` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48e944` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x48e944` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48e944` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48e944` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48e944` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 53 | 237 | 184 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 233 | 237 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 234 | 237 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 235 | 237 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 235 | 236 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 236 | 236 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 42 | 249 | 207 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 246 | 249 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 247 | 249 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 247 | 248 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 248 | 248 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 253 | 229 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 250 | 253 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 251 | 253 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 104 | 252 | 148 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 252 | 252 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 95 | 111 | 16 |
| pData | (register, 0x4010, 8) | ? | — | 287 | 287 | 0 |
| len | (register, 0x4008, 4) | ? | — | 95 | 95 | 0 |
| puVar2 | (register, 0x4040, 8) | ? | — | 39 | 283 | 244 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 23 | 148 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x48e90c | INDIRECT@0x48e918 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x48e90c | INDIRECT@0x48e918 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x48e90c | INDIRECT@0x48e918 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 46

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e8a0 | — |
| block_1 | BlockNode | B1 | 0x48e8e8 | — |
| block_2 | BlockNode | B2 | 0x48e8f8 | — |
| block_3 | BlockNode | B3 | 0x48e90c | — |
| block_4 | BlockNode | B4 | 0x48e944 | — |
| block_5 | BlockNode | B5 | 0x48e92c | — |
| stmt_0 | StmtNode | call | 0x48e8b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e8b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48e8b8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e8b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e8d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e8d4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48e8d4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e8d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e8d4 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e8d8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e8dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e8dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e8e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e8e4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x48e8e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x48e90c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48e8e8 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e8ec | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x48e8f0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e8f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e8f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e8f4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x48e8f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x48e90c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e8f8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e8fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e8fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e8fc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000076, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e900 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e900 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48e908 | 28 |
| expr_57 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x48e908 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e908 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e908 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e908 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e908 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e908 | 34 |
| expr_69 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e90c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x48e90c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x48e90c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x48e90c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x48e90c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_80 | StmtNode | assignment | 0x48e90c | 40 |
| expr_81 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e90c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x48e918 | 42 |
| expr_85 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x48e918 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e918 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e918 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e918 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e918 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48e918 | 48 |
| expr_97 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e91c | 49 |
| expr_99 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | load | 0x48e91c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48e91c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48e924 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x48e928 | 53 |
| expr_107 | ExprNode | None (ram, 0x48e944, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e92c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x48e940 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e940 | 56 |
| expr_113 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_114 | StmtNode | call | 0x48e944 | 57 |
| expr_115 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_116 | StmtNode | return | 0x48e944 | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e944 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e944 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e944 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x88, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48e944 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x88, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48e944 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e944 | 64 |
| expr_129 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48e944 | 65 |
| expr_131 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e8b4 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x48e8b8 | (unique, 0x1000004e, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000004e, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x48e8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x48e8b8 | (unique, 0xc200, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8) | inferred |
| 4 | 0x48e8d0 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc8, 4) | inferred |
| 5 | 0x48e8d4 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (register, 0x4040, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8) | exact |
| 6 | 0x48e8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x48e8d4 | (unique, 0x10000056, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000056, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x48e8d4 | (unique, 0xe300, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8) | inferred |
| 9 | 0x48e8d8 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x48e8dc | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x48e8dc | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x48e8e0 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x48e8e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48e8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x48e90c, 1) |  | (ram, 0x48e90c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48e8e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x48e8ec | (stack, 0xffffffffffffffa8, 8) = int_zext((unique, 0x48f00, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x48e8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 18 | 0x48e8f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x48e8f0 | (unique, 0x10000066, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000066, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x48e8f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48e8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x48e90c, 1) |  | (ram, 0x48e90c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x48e8f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 23 | 0x48e8fc | (unique, 0x10000076, 8) = int_or((unique, 0x1000006e, 8), (const, 0x4, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8) | inferred |
| 24 | 0x48e8fc | (unique, 0x1000006e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000006e, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x48e8fc | (register, 0x4000, 8) = cast((unique, 0x10000076, 8)) | (register, 0x4000, 8) | (unique, 0x10000076, 8) | inferred |
| 26 | 0x48e900 | (unique, 0x1000007e, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 27 | 0x48e900 | (unique, 0x23700, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8) | inferred |
| 28 | 0x48e908 | (ram, 0x32f890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x18, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 29 | 0x48e908 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | inferred |
| 30 | 0x48e908 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | inferred |
| 31 | 0x48e908 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 32 | 0x48e908 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x54, 4) | inferred |
| 33 | 0x48e908 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x54, 4) | inferred |
| 34 | 0x48e908 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x54, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x54, 4) | inferred |
| 35 | 0x48e90c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 36 | 0x48e90c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 37 | 0x48e90c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 38 | 0x48e90c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 39 | 0x48e90c | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 40 | 0x48e90c | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 41 | 0x48e90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 42 | 0x48e918 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 43 | 0x48e918 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | inferred |
| 44 | 0x48e918 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x48e918 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | inferred |
| 46 | 0x48e918 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | inferred |
| 47 | 0x48e918 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4) | inferred |
| 48 | 0x48e918 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x5f, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x48e91c | (unique, 0x10000086, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000086, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 50 | 0x48e91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x48e91c | (unique, 0xc200, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8) | inferred |
| 52 | 0x48e924 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x48e928 | if ((register, 0x108, 1)) goto (ram, 0x48e944, 1) |  | (ram, 0x48e944, 1), (register, 0x108, 1) | inferred |
| 54 | 0x48e92c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x48e940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x48e940 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 57 | 0x48e944 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 58 | 0x48e944 | return  |  | (const, 0x1, 4) | inferred |
| 59 | 0x48e944 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | inferred |
| 60 | 0x48e944 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | inferred |
| 61 | 0x48e944 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x88, 4) | inferred |
| 62 | 0x48e944 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x88, 4) | inferred |
| 63 | 0x48e944 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x88, 4) | inferred |
| 64 | 0x48e944 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x88, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x88, 4) | inferred |
| 65 | 0x48e944 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48e8a0\n0x48e8e4"]
    BB1["Block 1\n0x48e8e8\n0x48e8f4"]
    BB2["Block 2\n0x48e8f8\n0x48e908"]
    BB3["Block 3\n0x48e90c\n0x48e928"]
    BB4["Block 4\n0x48e944\n0x48e944"]
    BB5["Block 5\n0x48e92c\n0x48e940"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e8a0 | 0x48e8e4 | 0 | 2 |
| 1 | 0x48e8e8 | 0x48e8f4 | 1 | 2 |
| 2 | 0x48e8f8 | 0x48e908 | 1 | 1 |
| 3 | 0x48e90c | 0x48e928 | 3 | 2 |
| 4 | 0x48e944 | 0x48e944 | 1 | 0 |
| 5 | 0x48e92c | 0x48e940 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48e8a0\n0x48e8e7"]
    BB1["Block 1\n0x48e8e8\n0x48e8f7"]
    BB2["Block 2\n0x48e8f8\n0x48e90b"]
    BB3["Block 3\n0x48e90c\n0x48e92b"]
    BB4["Block 4\n0x48e92c\n0x48e943"]
    BB5["Block 5\n0x48e944\n0x48e947"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e8a0 | 0x48e8e7 | 18 |
| 1 | 0x48e8e8 | 0x48e8f7 | 4 |
| 2 | 0x48e8f8 | 0x48e90b | 5 |
| 3 | 0x48e90c | 0x48e92b | 8 |
| 4 | 0x48e92c | 0x48e943 | 6 |
| 5 | 0x48e944 | 0x48e947 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    pluginSpecMatStreamWriteCB["pluginSpecMatStreamWriteCB"]
    None_callee[""]
    pluginSpecMatStreamWriteCB -->|"call"| None_callee
    strncpy_callee["strncpy"]
    pluginSpecMatStreamWriteCB -->|"call"| strncpy_callee
    RwStreamWrite_callee["RwStreamWrite"]
    pluginSpecMatStreamWriteCB -->|"call"| RwStreamWrite_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    pluginSpecMatStreamWriteCB -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x48e8b4` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x48e908` | No | Yes | strncpy |
| `RwStreamWrite` | `—` | `0x320450` | `0x48e918` | No | Yes | RwStreamWrite |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x48e944` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951ee8` | — | — | DATA | No | Yes |
| `0x8706f0` | — | — | INDIRECTION | No | Yes |
| `0x8af238` | — | — | DATA | No | Yes |
| `0x48e12c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

