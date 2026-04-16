# Function: `ComputeRoute`

> **Qualified Name:** `CPathFind::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbb48` |
| **Signature** | `void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector * StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4dbb48` .. `0x4dbc2f` |

## Function Metadata

**Comment:**

pathfind.cpp:1674
DWARF DIE: 5949c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector * StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dbb48
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector * StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPathSearch @ 0x4dbc30 | CPathFind
 * TYPE: undefined2 | undefined2
 * TYPE: Int16[2] | Int16[2
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CNodeRoute * | CNodeRoute
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:1674
   DWARF DIE: 5949c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector *
   StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route) */

void __thiscall
CPathFind::ComputeRoute
          (CPathFind *this,UInt8 GraphType,CVector *StartCoors,CVector *TargetCoors,
          CNodeAddress *StartNode,CNodeRoute *route)

{
  long lVar1;
  int iVar2;
  CNodeAddress local_48;
  ushort local_44;
  ushort local_40;
  ushort local_3c;
  ushort local_38;
  ushort local_34;
  ushort local_30;
  ushort local_2c;
  Int16 local_24 [2];
  
                    /* Unresolved local var: CNodeAddress[8] pathNodes@[DW_OP_breg31(sp): +40]
                       Unresolved local var: Int16 iPathSize@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  local_24[0] = 0;
  local_48.Region = 0xffff;
  local_44 = 0xffff;
  local_40 = 0xffff;
  local_3c = 0xffff;
  local_38 = 0xffff;
  local_34 = 0xffff;
  local_30 = 0xffff;
  local_2c = 0xffff;
  DoPathSearch(this,GraphType,(CVector)StartCoors->super_RwV3d,*StartNode,
               (CVector)TargetCoors->super_RwV3d,&local_48,local_24,8,(float *)0x0,999999.9,
               (CNodeAddress *)0x0,999999.9,false,EmptyNodeAddress,false,false);
  route->m_iRouteSize = 0;
  if (0 < (long)local_24[0]) {
                    /* Begin: inline bool Add(CNodeRoute * this, CNodeAddress * routeElement) */
    iVar2 = 0;
    lVar1 = 0;
    do {
      if (iVar2 < 8) {
        route->m_routePoints[iVar2] = (&local_48)[lVar1];
        iVar2 = route->m_iRouteSize + 1;
        route->m_iRouteSize = iVar2;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < local_24[0]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbb5c` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4dbb60` | **COPY** | `(stack, 0xffffffffffffffb8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 2 | `0x4dbb64` | **COPY** | `(stack, 0xffffffffffffffbc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x4dbb68` | **COPY** | `(stack, 0xffffffffffffffc0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 4 | `0x4dbb6c` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 5 | `0x4dbb70` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x4dbb74` | **COPY** | `(stack, 0xffffffffffffffcc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 7 | `0x4dbb78` | **COPY** | `(stack, 0xffffffffffffffd0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 8 | `0x4dbb7c` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 9 | `0x4dbb8c` | **LOAD** | `(unique, 0x10000083, 12)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 10 | `0x4dbb8c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4dbb98` | **LOAD** | `(unique, 0x1000008f, 12)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 12 | `0x4dbb98` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4dbb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 14 | `0x4dbbb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4dbbb4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dbbd8` | **CALL** | `` | `(ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 17 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4dbbd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4dbbd8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4dbbd8` | **CAST** | `(unique, 0x10000125, 12)` | `(unique, 0x10000083, 12)` | Type cast without changing bit representation |
| 28 | `0x4dbbd8` | **CAST** | `(unique, 0x10000131, 12)` | `(unique, 0x1000008f, 12)` | Type cast without changing bit representation |
| 29 | `0x4dbbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4dbbdc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4dbbdc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dbbe0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4dbbe8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x4dbbe8` | **CBRANCH** | `` | `(ram, 0x4dbc20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4dbbec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4dbbf0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x4dbbf4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4dbbf4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4dbbf4` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4dbbf8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 41 | `0x4dbbf8` | **CBRANCH** | `` | `(ram, 0x4dbc14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4dbbfc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4dbbfc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4dbbfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4dbc00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4dbc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 47 | `0x4dbc04` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4dbc04` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4dbc04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4dbc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 51 | `0x4dbc08` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4dbc0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x4dbc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 54 | `0x4dbc10` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4dbc10` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4dbc14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x4dbc14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4dbc14` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4dbc1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 60 | `0x4dbc1c` | **CBRANCH** | `` | `(ram, 0x4dbbf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4dbc20` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4dbc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x4dbc2c` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 2) | ? | — | 50 | 492 | 442 |
| local_2c | (stack, 0xffffffffffffffd4, 2) | ? | — | 492 | 492 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 26 | 494 | 468 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 146 | 494 | 348 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 44 | 488 | 444 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 488 | 488 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 47 | 490 | 443 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 490 | 490 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 140 | 140 | 0 |
| TargetCoors | (register, 0x4018, 8) | ? | — | 515 | 515 | 0 |
| StartCoors | (register, 0x4010, 8) | ? | — | 514 | 514 | 0 |
| route | (register, 0x4028, 8) | ? | — | 519 | 528 | 9 |
| StartNode | (register, 0x4020, 8) | ? | — | 94 | 94 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 209 | 390 | 181 |
| lVar1 | (register, 0x4048, 8) | ? | — | 209 | 529 | 320 |
| lVar1 | (register, 0x4048, 8) | ? | — | 161 | 390 | 229 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 200 | 461 | 261 |
| iVar2 | (register, 0x4050, 4) | ? | — | 174 | 461 | 287 |
| iVar2 | (register, 0x4050, 4) | ? | — | 459 | 460 | 1 |
| iVar2 | (register, 0x4050, 4) | ? | — | 460 | 461 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 29 | 478 | 449 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 478 | 478 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 2) | ? | — | 38 | 484 | 446 |
| local_3c | (stack, 0xffffffffffffffc4, 2) | ? | — | 484 | 484 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 41 | 486 | 445 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 486 | 486 | 0 |
| this | (register, 0x4000, 8) | ? | — | 140 | 140 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 32 | 480 | 448 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 480 | 480 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 2) | ? | — | 35 | 482 | 447 |
| local_40 | (stack, 0xffffffffffffffc0, 2) | ? | — | 482 | 482 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GraphType | typedef UInt8 uchar | 1 |
| TargetCoors | CVector * | 1 |
| StartCoors | CVector * | 1 |
| route | CNodeRoute * | 1 |
| StartNode | CNodeAddress * | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x4dbbf4 | PTRADD@0x4dbbfc, INT_ADD@0x4dbc14 |
| iVar2 | (register, 0x4050, 4) | 0x4dbbf4 | INT_SLESS@0x4dbbf8, INT_SEXT@0x4dbc00, MULTIEQUAL@0x4dbc14 |
| iVar2 | (register, 0x4050, 4) | 0x4dbc14 | MULTIEQUAL@0x4dbbf4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 56

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dbb48 | — |
| block_1 | BlockNode | B1 | 0x4dbbec | — |
| block_2 | BlockNode | B2 | 0x4dbbf4 | — |
| block_3 | BlockNode | B3 | 0x4dbbfc | — |
| block_4 | BlockNode | B4 | 0x4dbc14 | — |
| block_5 | BlockNode | B5 | 0x4dbc20 | — |
| stmt_0 | StmtNode | assignment | 0x4dbb5c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffdc, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dbb60 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 2) (const, 0xffff, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dbb64 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffbc, 2) (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dbb68 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 2) (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dbb6c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc4, 2) (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dbb70 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dbb74 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 2) (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dbb78 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 2) (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dbb7c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd4, 2) (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | load | 0x4dbb8c | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 12) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dbb8c | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4dbb98 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008f, 12) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dbb98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4dbb9c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dbbb0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dbbb4 | 15 |
| expr_31 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4dbbd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (uniqu... | — | — |
| stmt_34 | StmtNode | assignment | 0x4dbbd8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x8c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dbbd8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x8c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dbbd8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc0, 2), (const, 0x8c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dbbd8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 2) (stack, 0xffffffffffffffc4, 2), (const, 0x8c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dbbd8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x8c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dbbd8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x8c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dbbd8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x8c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dbbd8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 2) (stack, 0xffffffffffffffd4, 2), (const, 0x8c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dbbd8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x8c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dbbd8 | 26 |
| expr_53 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dbbd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000125, 12) (unique, 0x10000083, 12) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dbbd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000131, 12) (unique, 0x1000008f, 12) | — | — |
| stmt_58 | StmtNode | store | 0x4dbbdc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dbbdc | 30 |
| expr_61 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dbbdc | 31 |
| expr_63 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dbbe0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dbbe8 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4dbbe8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4dbc20, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dbbec | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dbbf0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dbbf4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dbbf4 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dbbf4 | 39 |
| expr_79 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dbbf8 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4dbbf8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4dbc14, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4dbbfc | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dbbfc | 43 |
| expr_87 | ExprNode | (unique, 0x100000d5, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dbbfc | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4dbc00 | 45 |
| expr_91 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | store | 0x4dbc04 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dbc04 | 47 |
| expr_95 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dbc04 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dbc04 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | load | 0x4dbc08 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dbc08 | 51 |
| expr_103 | ExprNode | (unique, 0x10000105, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dbc0c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | store | 0x4dbc10 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dbc10 | 54 |
| expr_109 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xcd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dbc10 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dbc14 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dbc14 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dbc14 | 58 |
| expr_117 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dbc1c | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4dbc1c | 60 |
| expr_121 | ExprNode | None (ram, 0x4dbbf4, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dbc20 | 61 |
| expr_123 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4dbc2c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dbc2c | 63 |
| expr_127 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dbb5c | (stack, 0xffffffffffffffdc, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffdc, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4dbb60 | (stack, 0xffffffffffffffb8, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffb8, 2) | (const, 0xffff, 2) | inferred |
| 2 | 0x4dbb64 | (stack, 0xffffffffffffffbc, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffbc, 2) | (const, 0xffff, 2) | inferred |
| 3 | 0x4dbb68 | (stack, 0xffffffffffffffc0, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffc0, 2) | (const, 0xffff, 2) | inferred |
| 4 | 0x4dbb6c | (stack, 0xffffffffffffffc4, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffc4, 2) | (const, 0xffff, 2) | inferred |
| 5 | 0x4dbb70 | (stack, 0xffffffffffffffc8, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffc8, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x4dbb74 | (stack, 0xffffffffffffffcc, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffcc, 2) | (const, 0xffff, 2) | inferred |
| 7 | 0x4dbb78 | (stack, 0xffffffffffffffd0, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffd0, 2) | (const, 0xffff, 2) | inferred |
| 8 | 0x4dbb7c | (stack, 0xffffffffffffffd4, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffd4, 2) | (const, 0xffff, 2) | inferred |
| 9 | 0x4dbb8c | (unique, 0x10000083, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000083, 12) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 10 | 0x4dbb8c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4dbb98 | (unique, 0x1000008f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008f, 12) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 12 | 0x4dbb98 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4dbb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 14 | 0x4dbbb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 15 | 0x4dbbb4 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 16 | 0x4dbbd8 | (ram, 0x4dbc30, 8)((register, 0x4000, 8), (register, 0x4008, 1), (unique, 0x10000125, 12), (unique, 0x48f00, 4), (unique, 0x10000131, 12), (unique, 0x23700, 8), (register, 0x4020, 8), (const, 0x8, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 1), (ram, 0xa8b688, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 17 | 0x4dbbd8 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x8c, 4) | inferred |
| 18 | 0x4dbbd8 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x8c, 4) | inferred |
| 19 | 0x4dbbd8 | (stack, 0xffffffffffffffc0, 2) = indirect((stack, 0xffffffffffffffc0, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc0, 2), (const, 0x8c, 4) | inferred |
| 20 | 0x4dbbd8 | (stack, 0xffffffffffffffc4, 2) = indirect((stack, 0xffffffffffffffc4, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc4, 2) | (stack, 0xffffffffffffffc4, 2), (const, 0x8c, 4) | inferred |
| 21 | 0x4dbbd8 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x8c, 4) | inferred |
| 22 | 0x4dbbd8 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x8c, 4) | inferred |
| 23 | 0x4dbbd8 | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x8c, 4) | inferred |
| 24 | 0x4dbbd8 | (stack, 0xffffffffffffffd4, 2) = indirect((stack, 0xffffffffffffffd4, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd4, 2) | (stack, 0xffffffffffffffd4, 2), (const, 0x8c, 4) | inferred |
| 25 | 0x4dbbd8 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x8c, 4) | inferred |
| 26 | 0x4dbbd8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8c, 4) | inferred |
| 27 | 0x4dbbd8 | (unique, 0x10000125, 12) = cast((unique, 0x10000083, 12)) | (unique, 0x10000125, 12) | (unique, 0x10000083, 12) | inferred |
| 28 | 0x4dbbd8 | (unique, 0x10000131, 12) = cast((unique, 0x1000008f, 12)) | (unique, 0x10000131, 12) | (unique, 0x1000008f, 12) | inferred |
| 29 | 0x4dbbdc | *((unique, 0x100000c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4) | exact |
| 30 | 0x4dbbdc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8f, 4) | inferred |
| 31 | 0x4dbbdc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4dbbe0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 2) | inferred |
| 33 | 0x4dbbe8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x4dbbe8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dbc20, 1) |  | (ram, 0x4dbc20, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x4dbbec | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4dbbf0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x4dbbf4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x4dbbf4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x4dbbf4 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 40 | 0x4dbbf8 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 41 | 0x4dbbf8 | if ((unique, 0x2800, 1)) goto (ram, 0x4dbc14, 1) |  | (ram, 0x4dbc14, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x4dbbfc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4dbbfc | (unique, 0x100000d5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x100000d5, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 44 | 0x4dbbfc | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4dbc00 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 46 | 0x4dbc04 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 47 | 0x4dbc04 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc1, 4) | inferred |
| 48 | 0x4dbc04 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0x100000f5, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4dbc04 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4dbc08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 51 | 0x4dbc08 | (unique, 0x10000105, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4dbc0c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 53 | 0x4dbc10 | *((unique, 0x1000010d, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x22f00, 4) | exact |
| 54 | 0x4dbc10 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xcd, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xcd, 4) | inferred |
| 55 | 0x4dbc10 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4dbc14 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 57 | 0x4dbc14 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x4dbc14 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 59 | 0x4dbc1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x4dbc1c | if ((unique, 0x2400, 1)) goto (ram, 0x4dbbf4, 1) |  | (ram, 0x4dbbf4, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x4dbc20 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 62 | 0x4dbc2c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x4dbc2c | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined2 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined2 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined2 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined2 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbb48\n0x4dbbe8"]
    BB1["Block 1\n0x4dbbec\n0x4dbbf0"]
    BB2["Block 2\n0x4dbbf4\n0x4dbbf8"]
    BB3["Block 3\n0x4dbbfc\n0x4dbc10"]
    BB4["Block 4\n0x4dbc14\n0x4dbc1c"]
    BB5["Block 5\n0x4dbc20\n0x4dbc2c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbb48 | 0x4dbbe8 | 0 | 2 |
| 1 | 0x4dbbec | 0x4dbbf0 | 1 | 1 |
| 2 | 0x4dbbf4 | 0x4dbbf8 | 2 | 2 |
| 3 | 0x4dbbfc | 0x4dbc10 | 1 | 1 |
| 4 | 0x4dbc14 | 0x4dbc1c | 2 | 2 |
| 5 | 0x4dbc20 | 0x4dbc2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbb48\n0x4dbbeb"]
    BB1["Block 1\n0x4dbbec\n0x4dbbf3"]
    BB2["Block 2\n0x4dbbf4\n0x4dbbfb"]
    BB3["Block 3\n0x4dbbfc\n0x4dbc13"]
    BB4["Block 4\n0x4dbc14\n0x4dbc1f"]
    BB5["Block 5\n0x4dbc20\n0x4dbc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dbb48 | 0x4dbbeb | 41 |
| 1 | 0x4dbbec | 0x4dbbf3 | 2 |
| 2 | 0x4dbbf4 | 0x4dbbfb | 2 |
| 3 | 0x4dbbfc | 0x4dbc13 | 6 |
| 4 | 0x4dbc14 | 0x4dbc1f | 3 |
| 5 | 0x4dbc20 | 0x4dbc2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | TargetCoors | CVector * |
| parameter | StartCoors | CVector * |
| parameter | route | CNodeRoute * |
| parameter | StartNode | CNodeAddress * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbc30, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeRoute
    DoPathSearch_callee["DoPathSearch"]
    ComputeRoute -->|"call"| DoPathSearch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRoute` | `CPathFind` | `0x32cf90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPathSearch` | `CPathFind` | `0x4dbc30` | `0x4dbbd8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947878` | — | — | DATA | No | Yes |
| `0x32cf9c` | CPathFind::ComputeRoute | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721e8` | — | — | INDIRECTION | No | Yes |
| `0x8b67c0` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

