# Function: `SetRendererDefaults`

> **Qualified Name:** `MobileSettings::SetRendererDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ac88` |
| **Signature** | `void SetRendererDefaults(void)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x46ac88` .. `0x46ad3f` |

## Function Metadata

**Comment:**

MobileSettings.cpp:448
DWARF DIE: 2efcab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ac88
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void SetRendererDefaults(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemChip @ 0x324bb0 | (global)
 * TYPE: OSDeviceChip | OSDeviceChip
 * TYPE: long | long
 */

/* MobileSettings.cpp:448
   DWARF DIE: 2efcab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileSettings::SetRendererDefaults(void)

{
  long lVar1;
  OSDeviceChip OVar2;
  long lVar3;
  
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[0xe]) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    settings[0].defaultValue = 1;
    settings[5].defaultValue = 0;
    settings[7].defaultValue = 1;
    if (RQCaps[5]) {
      settings[0x1e].defaultValue = 1;
    }
  }
  else {
    OVar2 = OS_SystemChip();
    if ((OVar2 != OSDC_AmazonFire) && (RQCaps[5] != false || RQCaps[4] != false)) {
      settings[5].defaultValue = 0;
      settings[0].defaultValue = 1;
    }
  }
  if (loaded == false) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
      lVar1 = lVar3 + 0x28;
      *(undefined4 *)((long)&settings[0].value + lVar3) =
           *(undefined4 *)((long)&settings[0].defaultValue + lVar3);
      lVar3 = lVar1;
    } while (lVar1 != 0x5c8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46aca0` | **CBRANCH** | `` | `(ram, 0x46accc, 1), (ram, 0x99613e, 1)` | Conditional branch based on boolean condition |
| 1 | `0x46acb4` | **COPY** | `(ram, 0x9beb4c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x46acb8` | **COPY** | `(ram, 0x9bec14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x46acbc` | **COPY** | `(ram, 0x9bec64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x46acc0` | **CBRANCH** | `` | `(ram, 0x46ad00, 1), (ram, 0x996135, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46acc4` | **COPY** | `(ram, 0x9beffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x46acc8` | **BRANCH** | `` | `(ram, 0x46ad00, 1)` | Unconditional jump to target address |
| 7 | `0x46accc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324bb0, 8)` | Direct function call |
| 8 | `0x46accc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46accc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46accc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46accc` | **INDIRECT** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46accc` | **INDIRECT** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46accc` | **INDIRECT** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46accc` | **INDIRECT** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46accc` | **INDIRECT** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46acd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| 17 | `0x46acd4` | **CBRANCH** | `` | `(ram, 0x46ad00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x46ace8` | **CBRANCH** | `` | `(ram, 0x46ad00, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x46ace8` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x46ace8` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x46ace8` | **BOOL_OR** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Boolean OR |
| 22 | `0x46acf8` | **COPY** | `(ram, 0x9bec14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x46acfc` | **COPY** | `(ram, 0x9beb4c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x46ad00` | **MULTIEQUAL** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x46ad0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9bf100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x46ad0c` | **CBRANCH** | `` | `(ram, 0x46ad34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46ad18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x46ad18` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 36 | `0x46ad1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4), (ram, 0x9bec14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4), (ram, 0x9bec64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4), (ram, 0x9beffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x46ad1c` | **MULTIEQUAL** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (ram, 0x9bf100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x46ad20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x46ad20` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x46ad20` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000002e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x46ad20` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (register, 0x4040, 8)` | Integer addition |
| 49 | `0x46ad20` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 50 | `0x46ad20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 51 | `0x46ad24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 52 | `0x46ad28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5c8, 8)` | Integer inequality comparison (!=) |
| 53 | `0x46ad2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x46ad2c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46ad2c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46ad2c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46ad2c` | **INDIRECT** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46ad2c` | **INDIRECT** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46ad2c` | **INDIRECT** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x46ad2c` | **INDIRECT** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46ad2c` | **INDIRECT** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46ad2c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x46ad2c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000001e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x46ad2c` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8)` | Integer addition |
| 65 | `0x46ad2c` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 66 | `0x46ad2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 67 | `0x46ad30` | **CBRANCH** | `` | `(ram, 0x46ad1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x46ad30` | **COPY** | `(unique, 0x10000086, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4), (ram, 0x9bec14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4), (ram, 0x9bec64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4), (ram, 0x9beffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x46ad34` | **MULTIEQUAL** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (ram, 0x9bf100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x46ad3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x46ad3c` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 79 | `0x46ad3c` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 80 | `0x46ad3c` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 81 | `0x46ad3c` | **COPY** | `(ram, 0x9beb4c, 4)` | `(ram, 0x9beb4c, 4)` | Direct copy/assignment of a value |
| 82 | `0x46ad3c` | **COPY** | `(ram, 0x9bec14, 4)` | `(ram, 0x9bec14, 4)` | Direct copy/assignment of a value |
| 83 | `0x46ad3c` | **COPY** | `(ram, 0x9bec64, 4)` | `(ram, 0x9bec64, 4)` | Direct copy/assignment of a value |
| 84 | `0x46ad3c` | **COPY** | `(ram, 0x9beffc, 4)` | `(ram, 0x9beffc, 4)` | Direct copy/assignment of a value |
| 85 | `0x46ad3c` | **COPY** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar2 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| lVar3 | (unique, 0x1000007e, 8) | ? | — | 212 | 314 | 102 |
| lVar3 | (unique, 0x10000086, 8) | ? | — | 212 | 315 | 103 |
| lVar3 | (register, 0x4040, 8) | ? | — | 68 | 313 | 245 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 68 | 315 | 247 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x46ad1c | INT_ADD@0x46ad20, INT_ADD@0x46ad24, INT_ADD@0x46ad2c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ac88 | — |
| block_1 | BlockNode | B1 | 0x46accc | — |
| block_2 | BlockNode | B2 | 0x46acd8 | — |
| block_3 | BlockNode | B3 | 0x46acec | — |
| block_4 | BlockNode | B4 | 0x46aca4 | — |
| block_5 | BlockNode | B5 | 0x46acc4 | — |
| block_6 | BlockNode | B6 | 0x46ad00 | — |
| block_7 | BlockNode | B7 | 0x46ad10 | — |
| block_8 | BlockNode | B8 | 0x46ad1c | — |
| block_9 | BlockNode | B9 | 0x46ad34 | — |
| stmt_0 | StmtNode | branch | 0x46aca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x46accc, 1), (ram, 0x99613e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x46acb4 | 1 |
| expr_3 | ExprNode | (ram, 0x9beb4c, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46acb8 | 2 |
| expr_5 | ExprNode | (ram, 0x9bec14, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46acbc | 3 |
| expr_7 | ExprNode | (ram, 0x9bec64, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x46acc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x46ad00, 1), (ram, 0x996135, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46acc4 | 5 |
| expr_11 | ExprNode | (ram, 0x9beffc, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x46acc8 | 6 |
| expr_13 | ExprNode | None (ram, 0x46ad00, 1) | — | — |
| stmt_14 | StmtNode | call | 0x46accc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x324bb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46accc | 8 |
| expr_17 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x62, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46accc | 9 |
| expr_19 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x62, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46accc | 10 |
| expr_21 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x62, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46accc | 11 |
| expr_23 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4), (const, 0x62, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46accc | 12 |
| expr_25 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4), (const, 0x62, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46accc | 13 |
| expr_27 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4), (const, 0x62, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46accc | 14 |
| expr_29 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4), (const, 0x62, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46accc | 15 |
| expr_31 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (const, 0x62, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46acd0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x11, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x46acd4 | 17 |
| expr_35 | ExprNode | None (ram, 0x46ad00, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x46ace8 | 18 |
| expr_37 | ExprNode | None (ram, 0x46ad00, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x46ace8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000016, 1) (ram, 0x996135, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ace8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000017, 1) (ram, 0x996134, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46ace8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x46acf8 | 22 |
| expr_45 | ExprNode | (ram, 0x9bec14, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46acfc | 23 |
| expr_47 | ExprNode | (ram, 0x9beb4c, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46ad00 | 24 |
| expr_49 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)... | — | — |
| stmt_50 | StmtNode | assignment | 0x46ad00 | 25 |
| expr_51 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)... | — | — |
| stmt_52 | StmtNode | assignment | 0x46ad00 | 26 |
| expr_53 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)... | — | — |
| stmt_54 | StmtNode | assignment | 0x46ad00 | 27 |
| expr_55 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)... | — | — |
| stmt_56 | StmtNode | assignment | 0x46ad00 | 28 |
| expr_57 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4)... | — | — |
| stmt_58 | StmtNode | assignment | 0x46ad00 | 29 |
| expr_59 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4)... | — | — |
| stmt_60 | StmtNode | assignment | 0x46ad00 | 30 |
| expr_61 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4)... | — | — |
| stmt_62 | StmtNode | assignment | 0x46ad00 | 31 |
| expr_63 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1)... | — | — |
| stmt_64 | StmtNode | assignment | 0x46ad0c | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (ram, 0x9bf100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x46ad0c | 33 |
| expr_67 | ExprNode | None (ram, 0x46ad34, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x46ad18 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46ad18 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46ad1c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46ad1c | 37 |
| expr_75 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x46ad1c | 38 |
| expr_77 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x46ad1c | 39 |
| expr_79 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x46ad1c | 40 |
| expr_81 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46ad1c | 41 |
| expr_83 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4), (ram, 0x9bec14, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46ad1c | 42 |
| expr_85 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4), (ram, 0x9bec64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46ad1c | 43 |
| expr_87 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4), (ram, 0x9beffc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46ad1c | 44 |
| expr_89 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x46ad20 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46ad20 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46ad20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000002e, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x46ad20 | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x46ad20 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000056, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46ad20 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46ad24 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46ad28 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5c8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x46ad2c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46ad2c | 54 |
| expr_109 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46ad2c | 55 |
| expr_111 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46ad2c | 56 |
| expr_113 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46ad2c | 57 |
| expr_115 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46ad2c | 58 |
| expr_117 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46ad2c | 59 |
| expr_119 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46ad2c | 60 |
| expr_121 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46ad2c | 61 |
| expr_123 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46ad2c | 62 |
| expr_125 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x46ad2c | 63 |
| expr_127 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000001e, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46ad2c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46ad2c | 65 |
| expr_131 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46ad2c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x46ad30 | 67 |
| expr_135 | ExprNode | None (ram, 0x46ad1c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x46ad30 | 68 |
| expr_137 | ExprNode | (unique, 0x10000086, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x46ad34 | 69 |
| expr_139 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x46ad34 | 70 |
| expr_141 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x46ad34 | 71 |
| expr_143 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x46ad34 | 72 |
| expr_145 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46ad34 | 73 |
| expr_147 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4), (ram, 0x9bec14, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46ad34 | 74 |
| expr_149 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4), (ram, 0x9bec64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46ad34 | 75 |
| expr_151 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4), (ram, 0x9beffc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46ad34 | 76 |
| expr_153 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | — | — |
| stmt_154 | StmtNode | return | 0x46ad3c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x46ad3c | 78 |
| expr_157 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x46ad3c | 79 |
| expr_159 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x46ad3c | 80 |
| expr_161 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x46ad3c | 81 |
| expr_163 | ExprNode | (ram, 0x9beb4c, 4) (ram, 0x9beb4c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46ad3c | 82 |
| expr_165 | ExprNode | (ram, 0x9bec14, 4) (ram, 0x9bec14, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46ad3c | 83 |
| expr_167 | ExprNode | (ram, 0x9bec64, 4) (ram, 0x9bec64, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46ad3c | 84 |
| expr_169 | ExprNode | (ram, 0x9beffc, 4) (ram, 0x9beffc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46ad3c | 85 |
| expr_171 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46aca0 | if ((ram, 0x99613e, 1)) goto (ram, 0x46accc, 1) |  | (ram, 0x46accc, 1), (ram, 0x99613e, 1) | inferred |
| 1 | 0x46acb4 | (ram, 0x9beb4c, 4) = copy((const, 0x1, 4)) | (ram, 0x9beb4c, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x46acb8 | (ram, 0x9bec14, 4) = copy((const, 0x0, 4)) | (ram, 0x9bec14, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x46acbc | (ram, 0x9bec64, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec64, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x46acc0 | if ((ram, 0x996135, 1)) goto (ram, 0x46ad00, 1) |  | (ram, 0x46ad00, 1), (ram, 0x996135, 1) | inferred |
| 5 | 0x46acc4 | (ram, 0x9beffc, 4) = copy((const, 0x1, 4)) | (ram, 0x9beffc, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x46acc8 | branch((ram, 0x46ad00, 1)) |  | (ram, 0x46ad00, 1) | inferred |
| 7 | 0x46accc | (register, 0x4000, 4) = (ram, 0x324bb0, 8)() | (register, 0x4000, 4) | (ram, 0x324bb0, 8) | inferred |
| 8 | 0x46accc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x62, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x62, 4) | inferred |
| 9 | 0x46accc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x62, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x62, 4) | inferred |
| 10 | 0x46accc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x62, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x62, 4) | inferred |
| 11 | 0x46accc | (ram, 0x9beb4c, 4) = indirect((ram, 0x9beb4c, 4), (const, 0x62, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4), (const, 0x62, 4) | inferred |
| 12 | 0x46accc | (ram, 0x9bec14, 4) = indirect((ram, 0x9bec14, 4), (const, 0x62, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4), (const, 0x62, 4) | inferred |
| 13 | 0x46accc | (ram, 0x9bec64, 4) = indirect((ram, 0x9bec64, 4), (const, 0x62, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4), (const, 0x62, 4) | inferred |
| 14 | 0x46accc | (ram, 0x9beffc, 4) = indirect((ram, 0x9beffc, 4), (const, 0x62, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4), (const, 0x62, 4) | inferred |
| 15 | 0x46accc | (ram, 0x9bf100, 1) = indirect((ram, 0x9bf100, 1), (const, 0x62, 4)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (const, 0x62, 4) | inferred |
| 16 | 0x46acd0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x11, 4) | inferred |
| 17 | 0x46acd4 | if ((register, 0x108, 1)) goto (ram, 0x46ad00, 1) |  | (ram, 0x46ad00, 1), (register, 0x108, 1) | inferred |
| 18 | 0x46ace8 | if ((unique, 0x1000001a, 1)) goto (ram, 0x46ad00, 1) |  | (ram, 0x46ad00, 1), (unique, 0x1000001a, 1) | inferred |
| 19 | 0x46ace8 | (unique, 0x10000016, 1) = int_notequal((ram, 0x996135, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (ram, 0x996135, 1), (const, 0x0, 1) | inferred |
| 20 | 0x46ace8 | (unique, 0x10000017, 1) = int_notequal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x10000017, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 21 | 0x46ace8 | (unique, 0x1000001a, 1) = bool_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 22 | 0x46acf8 | (ram, 0x9bec14, 4) = copy((const, 0x0, 4)) | (ram, 0x9bec14, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x46acfc | (ram, 0x9beb4c, 4) = copy((const, 0x1, 4)) | (ram, 0x9beb4c, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x46ad00 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0... | inferred |
| 25 | 0x46ad00 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0... | inferred |
| 26 | 0x46ad00 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0... | inferred |
| 27 | 0x46ad00 | (ram, 0x9beb4c, 4) = phi((ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4), (ram, 0... | inferred |
| 28 | 0x46ad00 | (ram, 0x9bec14, 4) = phi((ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0x9bec14, 4), (ram, 0... | inferred |
| 29 | 0x46ad00 | (ram, 0x9bec64, 4) = phi((ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0x9bec64, 4), (ram, 0... | inferred |
| 30 | 0x46ad00 | (ram, 0x9beffc, 4) = phi((ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0x9beffc, 4), (ram, 0... | inferred |
| 31 | 0x46ad00 | (ram, 0x9bf100, 1) = phi((ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0x9bf100, 1), (ram, 0... | inferred |
| 32 | 0x46ad0c | (unique, 0x31300, 1) = int_equal((ram, 0x9bf100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9bf100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x46ad0c | if ((unique, 0x31300, 1)) goto (ram, 0x46ad34, 1) |  | (ram, 0x46ad34, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x46ad18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x46ad18 | (unique, 0x1000007e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x46ad1c | (register, 0x4040, 8) = phi((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) | (register, 0x4040, 8) | (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 37 | 0x46ad1c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 38 | 0x46ad1c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 39 | 0x46ad1c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 40 | 0x46ad1c | (ram, 0x9beb4c, 4) = phi((ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4) | inferred |
| 41 | 0x46ad1c | (ram, 0x9bec14, 4) = phi((ram, 0x9bec14, 4), (ram, 0x9bec14, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4), (ram, 0x9bec14, 4) | inferred |
| 42 | 0x46ad1c | (ram, 0x9bec64, 4) = phi((ram, 0x9bec64, 4), (ram, 0x9bec64, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4), (ram, 0x9bec64, 4) | inferred |
| 43 | 0x46ad1c | (ram, 0x9beffc, 4) = phi((ram, 0x9beffc, 4), (ram, 0x9beffc, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4), (ram, 0x9beffc, 4) | inferred |
| 44 | 0x46ad1c | (ram, 0x9bf100, 1) = phi((ram, 0x9bf100, 1), (ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | inferred |
| 45 | 0x46ad20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x46ad20 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 47 | 0x46ad20 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x14, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000002e, 8), (const, 0x14, 8) | inferred |
| 48 | 0x46ad20 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (register, 0x4040, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (register, 0x4040, 8) | exact |
| 49 | 0x46ad20 | (unique, 0x1000008e, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000056, 8) | inferred |
| 50 | 0x46ad20 | (unique, 0xc000, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8) | inferred |
| 51 | 0x46ad24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 52 | 0x46ad28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5c8, 8) | inferred |
| 53 | 0x46ad2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x46ad2c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x53, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x53, 4) | inferred |
| 55 | 0x46ad2c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x53, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x53, 4) | inferred |
| 56 | 0x46ad2c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x53, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x53, 4) | inferred |
| 57 | 0x46ad2c | (ram, 0x9beb4c, 4) = indirect((ram, 0x9beb4c, 4), (const, 0x53, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4), (const, 0x53, 4) | inferred |
| 58 | 0x46ad2c | (ram, 0x9bec14, 4) = indirect((ram, 0x9bec14, 4), (const, 0x53, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4), (const, 0x53, 4) | inferred |
| 59 | 0x46ad2c | (ram, 0x9bec64, 4) = indirect((ram, 0x9bec64, 4), (const, 0x53, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4), (const, 0x53, 4) | inferred |
| 60 | 0x46ad2c | (ram, 0x9beffc, 4) = indirect((ram, 0x9beffc, 4), (const, 0x53, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4), (const, 0x53, 4) | inferred |
| 61 | 0x46ad2c | (ram, 0x9bf100, 1) = indirect((ram, 0x9bf100, 1), (const, 0x53, 4)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (const, 0x53, 4) | inferred |
| 62 | 0x46ad2c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 63 | 0x46ad2c | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x10, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000001e, 8), (const, 0x10, 8) | inferred |
| 64 | 0x46ad2c | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (register, 0x4040, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8) | exact |
| 65 | 0x46ad2c | (unique, 0x1000009e, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000006e, 8) | inferred |
| 66 | 0x46ad2c | (unique, 0xc000, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8) | inferred |
| 67 | 0x46ad30 | if ((register, 0x108, 1)) goto (ram, 0x46ad1c, 1) |  | (ram, 0x46ad1c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x46ad30 | (unique, 0x10000086, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000086, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x46ad34 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 70 | 0x46ad34 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 71 | 0x46ad34 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 72 | 0x46ad34 | (ram, 0x9beb4c, 4) = phi((ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4), (ram, 0x9beb4c, 4) | inferred |
| 73 | 0x46ad34 | (ram, 0x9bec14, 4) = phi((ram, 0x9bec14, 4), (ram, 0x9bec14, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4), (ram, 0x9bec14, 4) | inferred |
| 74 | 0x46ad34 | (ram, 0x9bec64, 4) = phi((ram, 0x9bec64, 4), (ram, 0x9bec64, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4), (ram, 0x9bec64, 4) | inferred |
| 75 | 0x46ad34 | (ram, 0x9beffc, 4) = phi((ram, 0x9beffc, 4), (ram, 0x9beffc, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4), (ram, 0x9beffc, 4) | inferred |
| 76 | 0x46ad34 | (ram, 0x9bf100, 1) = phi((ram, 0x9bf100, 1), (ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | inferred |
| 77 | 0x46ad3c | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x46ad3c | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 79 | 0x46ad3c | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 80 | 0x46ad3c | (ram, 0x99613e, 1) = copy((ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1) | inferred |
| 81 | 0x46ad3c | (ram, 0x9beb4c, 4) = copy((ram, 0x9beb4c, 4)) | (ram, 0x9beb4c, 4) | (ram, 0x9beb4c, 4) | inferred |
| 82 | 0x46ad3c | (ram, 0x9bec14, 4) = copy((ram, 0x9bec14, 4)) | (ram, 0x9bec14, 4) | (ram, 0x9bec14, 4) | inferred |
| 83 | 0x46ad3c | (ram, 0x9bec64, 4) = copy((ram, 0x9bec64, 4)) | (ram, 0x9bec64, 4) | (ram, 0x9bec64, 4) | inferred |
| 84 | 0x46ad3c | (ram, 0x9beffc, 4) = copy((ram, 0x9beffc, 4)) | (ram, 0x9beffc, 4) | (ram, 0x9beffc, 4) | inferred |
| 85 | 0x46ad3c | (ram, 0x9bf100, 1) = copy((ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac88\n0x46aca0"]
    BB1["Block 1\n0x46accc\n0x46acd4"]
    BB2["Block 2\n0x46acd8\n0x46ace8"]
    BB3["Block 3\n0x46acec\n0x46acfc"]
    BB4["Block 4\n0x46aca4\n0x46acc0"]
    BB5["Block 5\n0x46acc4\n0x46acc8"]
    BB6["Block 6\n0x46ad00\n0x46ad0c"]
    BB7["Block 7\n0x46ad10\n0x46ad18"]
    BB8["Block 8\n0x46ad1c\n0x46ad30"]
    BB9["Block 9\n0x46ad34\n0x46ad3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ac88 | 0x46aca0 | 0 | 2 |
| 1 | 0x46accc | 0x46acd4 | 1 | 2 |
| 2 | 0x46acd8 | 0x46ace8 | 1 | 2 |
| 3 | 0x46acec | 0x46acfc | 1 | 1 |
| 4 | 0x46aca4 | 0x46acc0 | 1 | 2 |
| 5 | 0x46acc4 | 0x46acc8 | 1 | 1 |
| 6 | 0x46ad00 | 0x46ad0c | 5 | 2 |
| 7 | 0x46ad10 | 0x46ad18 | 1 | 1 |
| 8 | 0x46ad1c | 0x46ad30 | 2 | 2 |
| 9 | 0x46ad34 | 0x46ad3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac88\n0x46aca3"]
    BB1["Block 1\n0x46aca4\n0x46acc3"]
    BB2["Block 2\n0x46acc4\n0x46accb"]
    BB3["Block 3\n0x46accc\n0x46acd7"]
    BB4["Block 4\n0x46acd8\n0x46aceb"]
    BB5["Block 5\n0x46acec\n0x46acff"]
    BB6["Block 6\n0x46ad00\n0x46ad0f"]
    BB7["Block 7\n0x46ad10\n0x46ad1b"]
    BB8["Block 8\n0x46ad1c\n0x46ad33"]
    BB9["Block 9\n0x46ad34\n0x46ad3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ac88 | 0x46aca3 | 7 |
| 1 | 0x46aca4 | 0x46acc3 | 8 |
| 2 | 0x46acc4 | 0x46accb | 2 |
| 3 | 0x46accc | 0x46acd7 | 3 |
| 4 | 0x46acd8 | 0x46aceb | 5 |
| 5 | 0x46acec | 0x46acff | 5 |
| 6 | 0x46ad00 | 0x46ad0f | 4 |
| 7 | 0x46ad10 | 0x46ad1b | 3 |
| 8 | 0x46ad1c | 0x46ad33 | 6 |
| 9 | 0x46ad34 | 0x46ad3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324bb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRendererDefaults["SetRendererDefaults"]
    SetRendererDefaults_caller["SetRendererDefaults"]
    SetRendererDefaults_caller --> SetRendererDefaults
    OS_SystemChip_callee["OS_SystemChip"]
    SetRendererDefaults -->|"call"| OS_SystemChip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRendererDefaults` | `MobileSettings` | `0x32d000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemChip` | `—` | `0x324bb0` | `0x46accc` | No | Yes | OS_SystemChip |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478b0` | — | — | DATA | No | Yes |
| `0x32d00c` | MobileSettings::SetRendererDefaults | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f080` | — | — | INDIRECTION | No | Yes |
| `0x8a96c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileSettings::SetRendererDefaults | MobileSettings | WRITE | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

