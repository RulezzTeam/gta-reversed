# Function: `StopCarIfNodesAreInvalid`

> **Qualified Name:** `CCarCtrl::StopCarIfNodesAreInvalid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0fe8` |
| **Signature** | `bool StopCarIfNodesAreInvalid(CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4b0fe8` .. `0x4b108f` |

## Function Metadata

**Comment:**

carctrl.cpp:7488
DWARF DIE: 4f23d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0fe8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool StopCarIfNodesAreInvalid(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:7488
   DWARF DIE: 4f23d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarCtrl::StopCarIfNodesAreInvalid(CVehicle *pVehicle)

{
  undefined1 *puVar1;
  ushort uVar2;
  
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar2 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((((uVar2 != 0xffff) &&
        (*(long *)((long)ThePaths.pNodes + ((ulong)(uVar2 >> 7) & 0x1f8)) != 0)) &&
       (uVar2 = (pVehicle->AutoPilot).NewLink.Address, uVar2 != 0xffff)) &&
      ((*(long *)((long)ThePaths.pNodes + ((ulong)(uVar2 >> 7) & 0x1f8)) != 0 &&
       ((pVehicle->AutoPilot).OldNode.Region != 0xffff)))) &&
     ((ThePaths.pNodes[(pVehicle->AutoPilot).OldNode.Region] != (CPathNode *)0x0 &&
      (((pVehicle->AutoPilot).NewNode.Region != 0xffff &&
       (ThePaths.pNodes[(pVehicle->AutoPilot).NewNode.Region] != (CPathNode *)0x0)))))) {
    return false;
  }
  puVar1 = &(pVehicle->AutoPilot).field_0x4b;
  *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0fe8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 1 | `0x4b0fe8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b0fe8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b0fe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b0ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 5 | `0x4b0ff4` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4b0ff8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000008, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4b0ff8` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4b0ffc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 9 | `0x4b100c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4b100c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b100c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000001c, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b100c` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x4b100c` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 14 | `0x4b100c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 15 | `0x4b1010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4b1010` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4b1014` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 18 | `0x4b1014` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b1014` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b1014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007c, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b101c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 22 | `0x4b1020` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b1024` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000012, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4b1024` | **INT_RIGHT** | `(unique, 0x10000012, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x4b1028` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 26 | `0x4b1030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4b1030` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b1030` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000002c, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b1030` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (register, 0x4048, 8)` | Integer addition |
| 30 | `0x4b1030` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 31 | `0x4b1030` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 32 | `0x4b1034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4b1034` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4b1038` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 35 | `0x4b1038` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b1038` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b1038` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b103c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 39 | `0x4b1040` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4b1044` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 41 | `0x4b1044` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4b1044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b1044` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b1044` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b104c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4b104c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b104c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000003c, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b104c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4b1050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4b1050` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4b1054` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 52 | `0x4b1054` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b1054` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b1054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b1058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 56 | `0x4b105c` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4b1060` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 58 | `0x4b1060` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4b1060` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b1060` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b1060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b1068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4b1068` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b1068` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000004c, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b1068` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4b106c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x4b106c` | **CBRANCH** | `` | `(ram, 0x4b1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4b1074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x4b1074` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x4b1078` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b1078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b107c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 73 | `0x4b107c` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x4b1084` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 75 | `0x4b1088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 76 | `0x4b1088` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x4b108c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x4b108c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 206 | 226 | 20 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1 | 177 | 176 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 33 | 179 | 146 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 248 | 254 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0fe8 | — |
| block_1 | BlockNode | B1 | 0x4b0ff8 | — |
| block_2 | BlockNode | B2 | 0x4b1014 | — |
| block_3 | BlockNode | B3 | 0x4b1024 | — |
| block_4 | BlockNode | B4 | 0x4b1038 | — |
| block_5 | BlockNode | B5 | 0x4b1044 | — |
| block_6 | BlockNode | B6 | 0x4b1054 | — |
| block_7 | BlockNode | B7 | 0x4b1060 | — |
| block_8 | BlockNode | B8 | 0x4b1078 | — |
| block_9 | BlockNode | B9 | 0x4b1070 | — |
| stmt_0 | StmtNode | load | 0x4b0fe8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b0fe8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0fe8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0fe8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005c, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b0ff0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4b0ff4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4b1078, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b0ff8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b0ff8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b0ffc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x1f8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b100c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b100c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b100c | 11 |
| expr_23 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000001c, 8), (const, 0x1008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b100c | 12 |
| expr_25 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b100c | 13 |
| expr_27 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000114, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b100c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b1010 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4b1010 | 16 |
| expr_33 | ExprNode | None (ram, 0x4b1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4b1014 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b1014 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b1014 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b1014 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007c, 8), (const, 0x16, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b101c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x4b1020 | 22 |
| expr_45 | ExprNode | None (ram, 0x4b1078, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b1024 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x10000012, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b1024 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b1028 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1f8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4b1030 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b1030 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b1030 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000002c, 8), (const, 0x1008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b1030 | 29 |
| expr_59 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b1030 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b1030 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b1034 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4b1034 | 33 |
| expr_67 | ExprNode | None (ram, 0x4b1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4b1038 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b1038 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b1038 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b1038 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b103c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x4b1040 | 39 |
| expr_79 | ExprNode | None (ram, 0x4b1078, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4b1044 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b1044 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b1044 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b1044 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b1044 | 44 |
| expr_89 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4b104c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b104c | 46 |
| expr_93 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b104c | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000003c, 8), (const, 0x1008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b104c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1050 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4b1050 | 50 |
| expr_101 | ExprNode | None (ram, 0x4b1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4b1054 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b1054 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1054 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b1054 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b1058 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x4b105c | 56 |
| expr_113 | ExprNode | None (ram, 0x4b1078, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4b1060 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b1060 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b1060 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b1060 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b1060 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4b1068 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b1068 | 63 |
| expr_127 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b1068 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000004c, 8), (const, 0x1008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b1068 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x4b106c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4b106c | 67 |
| expr_135 | ExprNode | None (ram, 0x4b1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | return | 0x4b1074 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b1074 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b1078 | 70 |
| expr_141 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b1078 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8), (const, 0x4b, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4b107c | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b107c | 73 |
| expr_147 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b1084 | 74 |
| expr_149 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_150 | StmtNode | store | 0x4b1088 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x59b00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b1088 | 76 |
| expr_153 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | return | 0x4b108c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b108c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0fe8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 1 | 0x4b0fe8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4b0fe8 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b0fe8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005c, 8), (const, 0x14, 8) | inferred |
| 4 | 0x4b0ff0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x4b0ff4 | if ((register, 0x108, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4b0ff8 | (register, 0x4040, 8) = int_zext((unique, 0x10000008, 2)) | (register, 0x4040, 8) | (unique, 0x10000008, 2) | inferred |
| 7 | 0x4b0ff8 | (unique, 0x10000008, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 8 | 0x4b0ffc | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x1f8, 8) | inferred |
| 9 | 0x4b100c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4b100c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 11 | 0x4b100c | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x1008, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000001c, 8), (const, 0x1008, 8) | inferred |
| 12 | 0x4b100c | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (register, 0x4048, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (register, 0x4048, 8) | exact |
| 13 | 0x4b100c | (unique, 0x100001b4, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000114, 8) | inferred |
| 14 | 0x4b100c | (unique, 0xc200, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8) | inferred |
| 15 | 0x4b1010 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b1010 | if ((unique, 0x31600, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4b1014 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 18 | 0x4b1014 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x4b1014 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b1014 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007c, 8), (const, 0x16, 8) | inferred |
| 21 | 0x4b101c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 22 | 0x4b1020 | if ((register, 0x108, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4b1024 | (register, 0x4048, 8) = int_zext((unique, 0x10000012, 2)) | (register, 0x4048, 8) | (unique, 0x10000012, 2) | inferred |
| 24 | 0x4b1024 | (unique, 0x10000012, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000012, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 25 | 0x4b1028 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 26 | 0x4b1030 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4b1030 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 28 | 0x4b1030 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x1008, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000002c, 8), (const, 0x1008, 8) | inferred |
| 29 | 0x4b1030 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (register, 0x4048, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (register, 0x4048, 8) | exact |
| 30 | 0x4b1030 | (unique, 0x100001c4, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000012c, 8) | inferred |
| 31 | 0x4b1030 | (unique, 0xc200, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8) | inferred |
| 32 | 0x4b1034 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b1034 | if ((unique, 0x31600, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x4b1038 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 35 | 0x4b1038 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 36 | 0x4b1038 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b1038 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b103c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 39 | 0x4b1040 | if ((register, 0x108, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4b1044 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 41 | 0x4b1044 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x4b1044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4b1044 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b1044 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b104c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4b104c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 47 | 0x4b104c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x1008, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000003c, 8), (const, 0x1008, 8) | inferred |
| 48 | 0x4b104c | (unique, 0xc200, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4b1050 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b1050 | if ((unique, 0x31600, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x4b1054 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 52 | 0x4b1054 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 53 | 0x4b1054 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b1054 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4b1058 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 56 | 0x4b105c | if ((register, 0x108, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4b1060 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 58 | 0x4b1060 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x4b1060 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4b1060 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b1060 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4b1068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4b1068 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 64 | 0x4b1068 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x1008, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000004c, 8), (const, 0x1008, 8) | inferred |
| 65 | 0x4b1068 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4b106c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4b106c | if ((unique, 0x31600, 1)) goto (ram, 0x4b1078, 1) |  | (ram, 0x4b1078, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x4b1074 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x4b1074 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x4b1078 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 71 | 0x4b1078 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8), (const, 0x4b, 8) | inferred |
| 72 | 0x4b107c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 73 | 0x4b107c | (unique, 0x100001d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d4, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4b1084 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 75 | 0x4b1088 | *((unique, 0x100001dc, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x59b00, 2) | exact |
| 76 | 0x4b1088 | (unique, 0x100001dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001dc, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x4b108c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x4b108c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0fe8\n0x4b0ff4"]
    BB1["Block 1\n0x4b0ff8\n0x4b1010"]
    BB2["Block 2\n0x4b1014\n0x4b1020"]
    BB3["Block 3\n0x4b1024\n0x4b1034"]
    BB4["Block 4\n0x4b1038\n0x4b1040"]
    BB5["Block 5\n0x4b1044\n0x4b1050"]
    BB6["Block 6\n0x4b1054\n0x4b105c"]
    BB7["Block 7\n0x4b1060\n0x4b106c"]
    BB8["Block 8\n0x4b1078\n0x4b108c"]
    BB9["Block 9\n0x4b1070\n0x4b1074"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0fe8 | 0x4b0ff4 | 0 | 2 |
| 1 | 0x4b0ff8 | 0x4b1010 | 1 | 2 |
| 2 | 0x4b1014 | 0x4b1020 | 1 | 2 |
| 3 | 0x4b1024 | 0x4b1034 | 1 | 2 |
| 4 | 0x4b1038 | 0x4b1040 | 1 | 2 |
| 5 | 0x4b1044 | 0x4b1050 | 1 | 2 |
| 6 | 0x4b1054 | 0x4b105c | 1 | 2 |
| 7 | 0x4b1060 | 0x4b106c | 1 | 2 |
| 8 | 0x4b1078 | 0x4b108c | 8 | 0 |
| 9 | 0x4b1070 | 0x4b1074 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0fe8\n0x4b0ff7"]
    BB1["Block 1\n0x4b0ff8\n0x4b1013"]
    BB2["Block 2\n0x4b1014\n0x4b1023"]
    BB3["Block 3\n0x4b1024\n0x4b1037"]
    BB4["Block 4\n0x4b1038\n0x4b1043"]
    BB5["Block 5\n0x4b1044\n0x4b1053"]
    BB6["Block 6\n0x4b1054\n0x4b105f"]
    BB7["Block 7\n0x4b1060\n0x4b106f"]
    BB8["Block 8\n0x4b1070\n0x4b1077"]
    BB9["Block 9\n0x4b1078\n0x4b108f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0fe8 | 0x4b0ff7 | 4 |
| 1 | 0x4b0ff8 | 0x4b1013 | 7 |
| 2 | 0x4b1014 | 0x4b1023 | 4 |
| 3 | 0x4b1024 | 0x4b1037 | 5 |
| 4 | 0x4b1038 | 0x4b1043 | 3 |
| 5 | 0x4b1044 | 0x4b1053 | 4 |
| 6 | 0x4b1054 | 0x4b105f | 3 |
| 7 | 0x4b1060 | 0x4b106f | 4 |
| 8 | 0x4b1070 | 0x4b1077 | 2 |
| 9 | 0x4b1078 | 0x4b108f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100001dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871330` | — | — | INDIRECTION | No | Yes |
| `0x8b2788` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

