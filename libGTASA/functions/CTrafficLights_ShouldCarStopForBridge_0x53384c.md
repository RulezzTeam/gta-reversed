# Function: `ShouldCarStopForBridge`

> **Qualified Name:** `CTrafficLights::ShouldCarStopForBridge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53384c` |
| **Signature** | `bool ShouldCarStopForBridge(CVehicle * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x53384c` .. `0x53390f` |

## Function Metadata

**Comment:**

trafficlights.cpp:1098
DWARF DIE: 762394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53384c
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: bool ShouldCarStopForBridge(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * TYPE: ushort | ushort
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* trafficlights.cpp:1098
   DWARF DIE: 762394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTrafficLights::ShouldCarStopForBridge(CVehicle *pCar)

{
  ushort uVar1;
  ushort uVar2;
  eVehicleAppearance eVar3;
  
  eVar3 = CVehicle::GetVehicleAppearance(pCar);
  if ((eVar3 != APR_HELI) && (eVar3 = CVehicle::GetVehicleAppearance(pCar), eVar3 != APR_PLANE)) {
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
    uVar1 = (pCar->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    if (((ulong)uVar1 != 0xffff) && (ThePaths.pNodes[uVar1 >> 10] != (CPathNode *)0x0)) {
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
      uVar2 = (pCar->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      if (((((ulong)uVar2 != 0xffff) && (ThePaths.pNodes[uVar2 >> 10] != (CPathNode *)0x0)) &&
          (((byte)ThePaths.pLinks[uVar1 >> 10][(ulong)uVar1 & 0x3ff].field_0xc >> 2 & 1) != 0)) &&
         (((byte)ThePaths.pLinks[uVar2 >> 10][(ulong)uVar2 & 0x3ff].field_0xc >> 2 & 1) == 0)) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53385c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x533860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2 | `0x533864` | **CBRANCH** | `` | `(ram, 0x533900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x53386c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x533870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 5 | `0x533874` | **CBRANCH** | `` | `(ram, 0x533900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x533878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 7 | `0x533878` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x533878` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x533878` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x533878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007a, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x533880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 12 | `0x533884` | **CBRANCH** | `` | `(ram, 0x533900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x533890` | **INT_RIGHT** | `(unique, 0x10000022, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x533890` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000022, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x533890` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000022, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x533898` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x533898` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x533898` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000003a, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x533898` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53389c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x53389c` | **CBRANCH** | `` | `(ram, 0x533900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5338a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 23 | `0x5338a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5338a0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5338a0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5338a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5338a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5338ac` | **CBRANCH** | `` | `(ram, 0x533900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5338b0` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 30 | `0x5338b0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000002c, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5338b0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000002c, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5338b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5338b8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5338b8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000004a, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5338b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5338bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5338bc` | **CBRANCH** | `` | `(ram, 0x533900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5338c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5338c4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5338c4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000005a, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5338c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5338c8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 43 | `0x5338d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x5338d4` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5338d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5338d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x5338d8` | **CBRANCH** | `` | `(ram, 0x533900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5338d8` | **INT_RIGHT** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000018a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5338d8` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002e, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x5338d8` | **CAST** | `(unique, 0x1000018a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x5338e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5338e0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5338e0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000006a, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5338e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5338e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 56 | `0x5338f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x5338f0` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5338f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5338f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000031, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x5338f4` | **CBRANCH** | `` | `(ram, 0x533900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5338f4` | **INT_RIGHT** | `(unique, 0x10000030, 1)` | `(unique, 0x1000018b, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x5338f4` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x5338f4` | **CAST** | `(unique, 0x1000018b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 64 | `0x53390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x53390c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x53390c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x53390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 45 | 301 | 256 |
| eVar3 | (register, 0x4000, 4) | ? | — | 18 | 24 | 6 |
| eVar3 | (register, 0x4000, 4) | ? | — | 32 | 38 | 6 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 77 | 303 | 226 |
| pCar | (register, 0x4000, 8) | ? | — | 18 | 349 | 331 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53384c | — |
| block_1 | BlockNode | B1 | 0x533868 | — |
| block_2 | BlockNode | B2 | 0x533878 | — |
| block_3 | BlockNode | B3 | 0x533888 | — |
| block_4 | BlockNode | B4 | 0x5338a0 | — |
| block_5 | BlockNode | B5 | 0x5338b0 | — |
| block_6 | BlockNode | B6 | 0x5338c0 | — |
| block_7 | BlockNode | B7 | 0x5338dc | — |
| block_8 | BlockNode | B8 | 0x5338f8 | — |
| block_9 | BlockNode | B9 | 0x533900 | — |
| stmt_0 | StmtNode | call | 0x53385c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533860 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x533864 | 2 |
| expr_5 | ExprNode | None (ram, 0x533900, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x53386c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x533870 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x533874 | 5 |
| expr_11 | ExprNode | None (ram, 0x533900, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x533878 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x533878 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x533878 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x533878 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x533878 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007a, 8), (const, 0x16, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533880 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x533884 | 12 |
| expr_25 | ExprNode | None (ram, 0x533900, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x533890 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x533890 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x10000022, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x533890 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x10000022, 2) | — | — |
| stmt_32 | StmtNode | load | 0x533898 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x533898 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x533898 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000003a, 8), (const, 0x1008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x533898 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x53389c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x53389c | 21 |
| expr_43 | ExprNode | None (ram, 0x533900, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5338a0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5338a0 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5338a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5338a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5338a0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009a, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5338a8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5338ac | 28 |
| expr_57 | ExprNode | None (ram, 0x533900, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5338b0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5338b0 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (unique, 0x1000002c, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5338b0 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (unique, 0x1000002c, 2) | — | — |
| stmt_64 | StmtNode | load | 0x5338b8 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5338b8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5338b8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000004a, 8), (const, 0x1008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5338b8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5338bc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5338bc | 37 |
| expr_75 | ExprNode | None (ram, 0x533900, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5338c4 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5338c4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5338c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000005a, 8), (const, 0x1248, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5338c4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x5338c8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5338d4 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5338d4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000162, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x5338d4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5338d8 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002f, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5338d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x533900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5338d8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000018a, 1), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5338d8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002e, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5338d8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x5338e0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5338e0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5338e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000006a, 8), (const, 0x1248, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5338e0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5338e4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x3ff, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5338f0 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5338f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x5338f0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5338f4 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000031, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5338f4 | 60 |
| expr_121 | ExprNode | None (ram, 0x533900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5338f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000030, 1) (unique, 0x1000018b, 1), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5338f4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000030, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5338f4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | return | 0x53390c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x53390c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x53390c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | return | 0x53390c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53385c | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x533860 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 2 | 0x533864 | if ((register, 0x108, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (register, 0x108, 1) | inferred |
| 3 | 0x53386c | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x533870 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 5 | 0x533874 | if ((register, 0x108, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (register, 0x108, 1) | inferred |
| 6 | 0x533878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 7 | 0x533878 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x533878 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x533878 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x533878 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007a, 8), (const, 0x16, 8) | inferred |
| 11 | 0x533880 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 12 | 0x533884 | if ((register, 0x108, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (register, 0x108, 1) | inferred |
| 13 | 0x533890 | (unique, 0x10000022, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000022, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 14 | 0x533890 | (register, 0x4058, 8) = int_zext((unique, 0x10000022, 2)) | (register, 0x4058, 8) | (unique, 0x10000022, 2) | inferred |
| 15 | 0x533890 | (register, 0x4058, 8) = int_zext((unique, 0x10000022, 2)) | (register, 0x4058, 8) | (unique, 0x10000022, 2) | inferred |
| 16 | 0x533898 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x533898 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 18 | 0x533898 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x1008, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000003a, 8), (const, 0x1008, 8) | inferred |
| 19 | 0x533898 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53389c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53389c | if ((unique, 0x31600, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5338a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 23 | 0x5338a0 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x5338a0 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x5338a0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5338a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009a, 8), (const, 0x14, 8) | inferred |
| 27 | 0x5338a8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 28 | 0x5338ac | if ((register, 0x108, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5338b0 | (unique, 0x1000002c, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000002c, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 30 | 0x5338b0 | (register, 0x4060, 8) = int_zext((unique, 0x1000002c, 2)) | (register, 0x4060, 8) | (unique, 0x1000002c, 2) | inferred |
| 31 | 0x5338b0 | (register, 0x4060, 8) = int_zext((unique, 0x1000002c, 2)) | (register, 0x4060, 8) | (unique, 0x1000002c, 2) | inferred |
| 32 | 0x5338b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5338b8 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 34 | 0x5338b8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x1008, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000004a, 8), (const, 0x1008, 8) | inferred |
| 35 | 0x5338b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5338bc | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5338bc | if ((unique, 0x31600, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5338c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5338c4 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 40 | 0x5338c4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x1248, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000005a, 8), (const, 0x1248, 8) | inferred |
| 41 | 0x5338c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5338c8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 43 | 0x5338d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x5338d4 | (unique, 0x10000162, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x10000162, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 45 | 0x5338d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0xc, 8) | inferred |
| 46 | 0x5338d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002f, 1), (const, 0x0, 1) | inferred |
| 47 | 0x5338d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x5338d8 | (unique, 0x1000002e, 1) = int_right((unique, 0x1000018a, 1), (const, 0x2, 4)) | (unique, 0x1000002e, 1) | (unique, 0x1000018a, 1), (const, 0x2, 4) | inferred |
| 49 | 0x5338d8 | (unique, 0x1000002f, 1) = int_and((unique, 0x1000002e, 1), (const, 0x1, 1)) | (unique, 0x1000002f, 1) | (unique, 0x1000002e, 1), (const, 0x1, 1) | inferred |
| 50 | 0x5338d8 | (unique, 0x1000018a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000018a, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x5338e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5338e0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 53 | 0x5338e0 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x1248, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000006a, 8), (const, 0x1248, 8) | inferred |
| 54 | 0x5338e0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5338e4 | (register, 0x4048, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 56 | 0x5338f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x5338f0 | (unique, 0x1000017a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 58 | 0x5338f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0xc, 8) | inferred |
| 59 | 0x5338f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000031, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000031, 1), (const, 0x0, 1) | inferred |
| 60 | 0x5338f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x533900, 1) |  | (ram, 0x533900, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x5338f4 | (unique, 0x10000030, 1) = int_right((unique, 0x1000018b, 1), (const, 0x2, 4)) | (unique, 0x10000030, 1) | (unique, 0x1000018b, 1), (const, 0x2, 4) | inferred |
| 62 | 0x5338f4 | (unique, 0x10000031, 1) = int_and((unique, 0x10000030, 1), (const, 0x1, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000030, 1), (const, 0x1, 1) | inferred |
| 63 | 0x5338f4 | (unique, 0x1000018b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000018b, 1) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x53390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x53390c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x53390c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x53390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53384c\n0x533864"]
    BB1["Block 1\n0x533868\n0x533874"]
    BB2["Block 2\n0x533878\n0x533884"]
    BB3["Block 3\n0x533888\n0x53389c"]
    BB4["Block 4\n0x5338a0\n0x5338ac"]
    BB5["Block 5\n0x5338b0\n0x5338bc"]
    BB6["Block 6\n0x5338c0\n0x5338d8"]
    BB7["Block 7\n0x5338dc\n0x5338f4"]
    BB8["Block 8\n0x5338f8\n0x53390c"]
    BB9["Block 9\n0x533900\n0x53390c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53384c | 0x533864 | 0 | 2 |
| 1 | 0x533868 | 0x533874 | 1 | 2 |
| 2 | 0x533878 | 0x533884 | 1 | 2 |
| 3 | 0x533888 | 0x53389c | 1 | 2 |
| 4 | 0x5338a0 | 0x5338ac | 1 | 2 |
| 5 | 0x5338b0 | 0x5338bc | 1 | 2 |
| 6 | 0x5338c0 | 0x5338d8 | 1 | 2 |
| 7 | 0x5338dc | 0x5338f4 | 1 | 2 |
| 8 | 0x5338f8 | 0x53390c | 1 | 0 |
| 9 | 0x533900 | 0x53390c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x53384c\n0x533867"]
    BB1["Block 1\n0x533868\n0x533877"]
    BB2["Block 2\n0x533878\n0x533887"]
    BB3["Block 3\n0x533888\n0x53389f"]
    BB4["Block 4\n0x5338a0\n0x5338af"]
    BB5["Block 5\n0x5338b0\n0x5338bf"]
    BB6["Block 6\n0x5338c0\n0x5338db"]
    BB7["Block 7\n0x5338dc\n0x5338f7"]
    BB8["Block 8\n0x5338f8\n0x5338ff"]
    BB9["Block 9\n0x533900\n0x533903"]
    BB10["Block 10\n0x533904\n0x53390f"]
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
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53384c | 0x533867 | 7 |
| 1 | 0x533868 | 0x533877 | 4 |
| 2 | 0x533878 | 0x533887 | 4 |
| 3 | 0x533888 | 0x53389f | 6 |
| 4 | 0x5338a0 | 0x5338af | 4 |
| 5 | 0x5338b0 | 0x5338bf | 4 |
| 6 | 0x5338c0 | 0x5338db | 7 |
| 7 | 0x5338dc | 0x5338f7 | 7 |
| 8 | 0x5338f8 | 0x5338ff | 2 |
| 9 | 0x533900 | 0x533903 | 1 |
| 10 | 0x533904 | 0x53390f | 3 |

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
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldCarStopForBridge["ShouldCarStopForBridge"]
    ShouldCarStopForBridge_caller["ShouldCarStopForBridge"]
    ShouldCarStopForBridge_caller --> ShouldCarStopForBridge
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ShouldCarStopForBridge -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ShouldCarStopForBridge -->|"call"| GetVehicleAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x53385c` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x53386c` | No | Yes | GetVehicleAppearance |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cd8` | — | — | DATA | No | Yes |
| `0x32d85c` | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | COMPUTED_CALL | Yes | Yes |
| `0x873410` | — | — | INDIRECTION | No | Yes |
| `0x8bb718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

