# Function: `RemoveIKChain`

> **Qualified Name:** `IKChainManager_c::RemoveIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d355c` |
| **Signature** | `void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6d355c` .. `0x6d35e3` |

## Function Metadata

**Comment:**

IKChain.cpp:855
DWARF DIE: e54654
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d355c
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnBoneNode @ 0x32f530 | BoneNodeManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: long | long
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: BoneNode_c * * | BoneNode_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:855
   DWARF DIE: e54654
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain) */

void __thiscall IKChainManager_c::RemoveIKChain(IKChainManager_c *this,IKChain_c *pIKChain)

{
  BoneNode_c **ppBVar1;
  long lVar2;
  
                    /* Begin: inline void Exit(IKChain_c * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  ppBVar1 = pIKChain->m_ppBoneNodes;
  if (0 < pIKChain->m_numBoneNodes) {
    lVar2 = 0;
    do {
      BoneNodeManager_c::ReturnBoneNode(&g_boneNodeMan,ppBVar1[lVar2]);
      ppBVar1 = pIKChain->m_ppBoneNodes;
      lVar2 = lVar2 + 1;
    } while (lVar2 < pIKChain->m_numBoneNodes);
  }
  if (ppBVar1 != (BoneNode_c **)0x0) {
    operator_delete__(ppBVar1);
  }
  pIKChain->m_ppBoneNodes = (BoneNode_c **)0x0;
  List_c::RemoveItem(&this->m_ikChainList,&pIKChain->super_ListItem_c);
  List_c::AddItem(&this->m_ikChainPool,&pIKChain->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d3570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d3574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x6d3580` | **CBRANCH** | `` | `(ram, 0x6d35b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d358c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6d3590` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x6d3590` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d3590` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d3590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d3598` | **CALL** | `` | `(ram, 0x32f530, 8), (unique, 0x10000032, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6d3598` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d359c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6d359c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6d359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d35a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6d35a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d35a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6d35ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 20 | `0x6d35ac` | **CBRANCH** | `` | `(ram, 0x6d3590, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d35b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6d35b0` | **CBRANCH** | `` | `(ram, 0x6d35bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d35b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d35b8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 25 | `0x6d35bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d35c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6d35c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d35c8` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 29 | `0x6d35c8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d35cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d35e0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000082, 8)` | Direct function call |
| 32 | `0x6d35e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x6d35e0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 64 | 251 | 187 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 64 | 305 | 241 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 47 | 251 | 204 |
| pIKChain | (register, 0x4008, 8) | ? | — | 303 | 312 | 9 |
| this | (register, 0x4000, 8) | ? | — | 308 | 310 | 2 |
| ppBVar1 | (register, 0x4040, 8) | ? | — | 238 | 305 | 67 |
| ppBVar1 | (register, 0x4040, 8) | ? | — | 79 | 237 | 158 |
| ppBVar1 | (register, 0x4040, 8) | ? | — | 30 | 238 | 208 |
| ppBVar1 | (register, 0x4040, 8) | ? | — | 60 | 238 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIKChain | IKChain_c * | 1 |
| this | IKChainManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x6d3590 | PTRADD@0x6d3590, INT_ADD@0x6d35a4 |
| ppBVar1 | (register, 0x4040, 8) | 0x6d3590 | PTRADD@0x6d3590 |
| ppBVar1 | (register, 0x4040, 8) | 0x6d35b0 | INT_NOTEQUAL@0x6d35b0, CALL@0x6d35b8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d355c | — |
| block_1 | BlockNode | B1 | 0x6d3584 | — |
| block_2 | BlockNode | B2 | 0x6d3590 | — |
| block_3 | BlockNode | B3 | 0x6d35b0 | — |
| block_4 | BlockNode | B4 | 0x6d35b4 | — |
| block_5 | BlockNode | B5 | 0x6d35bc | — |
| stmt_0 | StmtNode | load | 0x6d3570 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3570 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d3574 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3574 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3580 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d3580 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d35b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d358c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d3590 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3590 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d3590 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3590 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | call | 0x6d3598 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f530, 8), (unique, 0x10000032, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3598 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d359c | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d359c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d359c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d35a0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d35a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d35a4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d35ac | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d35ac | 20 |
| expr_41 | ExprNode | None (ram, 0x6d3590, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d35b0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d35b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d35bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d35b0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6d35b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d35bc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6d35c4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d35c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6d35c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d35c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d35cc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6d35e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000082, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6d35e0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d35e0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d3570 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6d3574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d3574 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d3580 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6d3580 | if ((unique, 0x2400, 1)) goto (ram, 0x6d35b0, 1) |  | (ram, 0x6d35b0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6d358c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6d3590 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x6d3590 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x6d3590 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d3590 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d3598 | (ram, 0x32f530, 8)((unique, 0x10000032, 8), (register, 0x4008, 8)) |  | (ram, 0x32f530, 8), (unique, 0x10000032, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6d3598 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 13 | 0x6d359c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6d359c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x6d359c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6d35a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6d35a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6d35a4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 19 | 0x6d35ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x6d35ac | if ((unique, 0x2400, 1)) goto (ram, 0x6d3590, 1) |  | (ram, 0x6d3590, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x6d35b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d35b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d35bc, 1) |  | (ram, 0x6d35bc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6d35b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x6d35b8 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x6d35bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 26 | 0x6d35c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x6d35c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6d35c8 | (ram, 0x322060, 8)((unique, 0x23700, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8) | inferred |
| 29 | 0x6d35c8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6d35cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 31 | 0x6d35e0 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000082, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000082, 8) | inferred |
| 32 | 0x6d35e0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x6d35e0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d355c\n0x6d3580"]
    BB1["Block 1\n0x6d3584\n0x6d358c"]
    BB2["Block 2\n0x6d3590\n0x6d35ac"]
    BB3["Block 3\n0x6d35b0\n0x6d35b0"]
    BB4["Block 4\n0x6d35b4\n0x6d35b8"]
    BB5["Block 5\n0x6d35bc\n0x6d35e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d355c | 0x6d3580 | 0 | 2 |
| 1 | 0x6d3584 | 0x6d358c | 1 | 1 |
| 2 | 0x6d3590 | 0x6d35ac | 2 | 2 |
| 3 | 0x6d35b0 | 0x6d35b0 | 2 | 2 |
| 4 | 0x6d35b4 | 0x6d35b8 | 1 | 1 |
| 5 | 0x6d35bc | 0x6d35e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d355c\n0x6d3583"]
    BB1["Block 1\n0x6d3584\n0x6d358f"]
    BB2["Block 2\n0x6d3590\n0x6d35af"]
    BB3["Block 3\n0x6d35b0\n0x6d35b3"]
    BB4["Block 4\n0x6d35b4\n0x6d35bb"]
    BB5["Block 5\n0x6d35bc\n0x6d35e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d355c | 0x6d3583 | 10 |
| 1 | 0x6d3584 | 0x6d358f | 3 |
| 2 | 0x6d3590 | 0x6d35af | 8 |
| 3 | 0x6d35b0 | 0x6d35b3 | 1 |
| 4 | 0x6d35b4 | 0x6d35bb | 2 |
| 5 | 0x6d35bc | 0x6d35e3 | 10 |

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
| parameter | pIKChain | IKChain_c * |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f530, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIKChain["RemoveIKChain"]
    RemoveIKChain_caller["RemoveIKChain"]
    RemoveIKChain_caller --> RemoveIKChain
    ReturnBoneNode_callee["ReturnBoneNode"]
    RemoveIKChain -->|"call"| ReturnBoneNode_callee
    operator_delete___callee["operator.delete[]"]
    RemoveIKChain -->|"call"| operator_delete___callee
    RemoveItem_callee["RemoveItem"]
    RemoveIKChain -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    RemoveIKChain -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x32f530` | `0x6d3598` | No | Yes | ReturnBoneNode |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6d35b8` | No | Yes | operator.delete[] |
| `RemoveItem` | `List_c` | `0x322060` | `0x6d35c8` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d35e0` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948738` | — | — | DATA | No | Yes |
| `0x32ed1c` | IKChainManager_c::RemoveIKChain | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e730` | — | — | INDIRECTION | No | Yes |
| `0x8e9548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IKChainManager_c::RemoveIKChain | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

