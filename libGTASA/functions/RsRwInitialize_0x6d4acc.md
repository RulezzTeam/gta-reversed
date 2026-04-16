# Function: `RsRwInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4acc` |
| **Signature** | `RwBool RsRwInitialize(void * displayID)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x6d4acc` .. `0x6d4b9f` |

## Function Metadata

**Comment:**

skeleton.cpp:697
DWARF DIE: e675eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4acc
 * Signature: RwBool RsRwInitialize(void * displayID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psGetMemoryFunctions @ 0x3201d0 | (global)
 * CALLEE: RwEngineInit @ 0x31e150 | (global)
 * CALLEE: AppEventHandler @ 0x32a8a0 | (global)
 * CALLEE: psInstallFileSystem @ 0x3207b0 | (global)
 * CALLEE: RwEngineOpen @ 0x328a00 | (global)
 * CALLEE: psSelectDevice @ 0x32ca30 | (global)
 * CALLEE: RwEngineStart @ 0x31d180 | (global)
 * CALLEE: psNativeTextureSupport @ 0x3316e0 | (global)
 * CALLEE: RwTextureSetMipmapping @ 0x3276b0 | (global)
 * CALLEE: RwTextureSetAutoMipmapping @ 0x32cc30 | (global)
 * CALLEE: RwEngineClose @ 0x319720 | (global)
 * CALLEE: RwEngineTerm @ 0x323aa0 | (global)
 * TYPE: RsEventStatus | RsEventStatus
 * TYPE: /DWARF/badevice.h/RwEngineOpenParams
pack()
Structure RwEngineOpenParams {
   0   void *   8   displ | /DWARF/badevice.h/RwEngineOpenParams
pack()
Structure RwEngineOpenParams {
   0   void *   8   displayID   ""
}
Length: 8 Alignment: 8
 * TYPE: void * | void
 * TYPE: RwMemoryFunctions * | RwMemoryFunctions
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* skeleton.cpp:697
   DWARF DIE: e675eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsRwInitialize(void *displayID)

{
  RwBool RVar1;
  RsEventStatus RVar2;
  RwMemoryFunctions *memFuncs;
  RwEngineOpenParams local_18;
  
                    /* Unresolved local var: RwEngineOpenParams openParams@[???] */
  memFuncs = psGetMemoryFunctions();
  RVar1 = RwEngineInit(memFuncs,0,0x400000);
  if (RVar1 != 0) {
                    /* Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param) */
    AppEventHandler(rsINITDEBUG,(void *)0x0);
    psInstallFileSystem();
                    /* Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param)
                       Unresolved local var: RsEventStatus result@[???]
                       Unresolved local var: RsEventStatus es@[???] */
    RVar2 = AppEventHandler(rsPLUGINATTACH,(void *)0x0);
                    /* Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param)
                       Unresolved local var: RsEventStatus result@[???]
                       Unresolved local var: RsEventStatus es@[???] */
    if ((RVar2 != rsEVENTERROR) &&
       (RVar2 = AppEventHandler(rsINPUTDEVICEATTACH,(void *)0x0), RVar2 != rsEVENTERROR)) {
      local_18.displayID = displayID;
      RVar1 = RwEngineOpen(&local_18);
      if (RVar1 != 0) {
                    /* Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param)
                       Unresolved local var: RsEventStatus es@[???]
                       Unresolved local var: RsEventStatus result@[???] */
        RVar2 = AppEventHandler(rsSELECTDEVICE,displayID);
        if (RVar2 == rsEVENTNOTPROCESSED) {
          RVar1 = psSelectDevice();
          RVar2 = (RsEventStatus)(RVar1 != 0);
        }
        if ((RVar2 != rsEVENTERROR) && (RVar1 = RwEngineStart(), RVar1 != 0)) {
                    /* Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param) */
          AppEventHandler(rsREGISTERIMAGELOADER,(void *)0x0);
          psNativeTextureSupport();
          RwTextureSetMipmapping(1);
          RwTextureSetAutoMipmapping(0);
          return 1;
        }
        RwEngineClose();
      }
      RwEngineTerm();
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3201d0, 8)` | Direct function call |
| 1 | `0x6d4ae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e150, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x6d4aec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6d4aec` | **CBRANCH** | `` | `(ram, 0x6d4b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d4af8` | **CALL** | `` | `(ram, 0x32a8a0, 8), (const, 0x3, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x6d4afc` | **CALL** | `` | `(ram, 0x3207b0, 8)` | Direct function call |
| 6 | `0x6d4b08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a8a0, 8), (const, 0x9, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x6d4b0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6d4b0c` | **CBRANCH** | `` | `(ram, 0x6d4b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d4b18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a8a0, 8), (const, 0x4, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x6d4b1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6d4b1c` | **CBRANCH** | `` | `(ram, 0x6d4b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d4b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d4b28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a00, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6d4b28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x100000a7, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4b28` | **COPY** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x6d4b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6d4b2c` | **CBRANCH** | `` | `(ram, 0x6d4b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d4b38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a8a0, 8), (const, 0x17, 4), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x6d4b38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d4b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x6d4b40` | **CBRANCH** | `` | `(ram, 0x6d4b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6d4b44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ca30, 8)` | Direct function call |
| 23 | `0x6d4b44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d4b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6d4b4c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6d4b50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6d4b50` | **CBRANCH** | `` | `(ram, 0x6d4b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6d4b50` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6d4b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d4b54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d180, 8)` | Direct function call |
| 31 | `0x6d4b54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d4b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x6d4b58` | **CBRANCH** | `` | `(ram, 0x6d4b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6d4b64` | **CALL** | `` | `(ram, 0x32a8a0, 8), (const, 0xa, 4), (const, 0x0, 8)` | Direct function call |
| 35 | `0x6d4b64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d4b68` | **CALL** | `` | `(ram, 0x3316e0, 8)` | Direct function call |
| 37 | `0x6d4b68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d4b74` | **CALL** | `` | `(ram, 0x3276b0, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x6d4b74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d4b7c` | **CALL** | `` | `(ram, 0x32cc30, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6d4b7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d4b84` | **CALL** | `` | `(ram, 0x319720, 8)` | Direct function call |
| 43 | `0x6d4b84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d4b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6d4b88` | **CALL** | `` | `(ram, 0x323aa0, 8)` | Direct function call |
| 46 | `0x6d4b88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d4b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6d4b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x6d4b9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x6d4b9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x6d4b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 89 | 543 | 454 |
| RVar2 | (register, 0x4000, 4) | ? | — | 62 | 543 | 481 |
| RVar2 | (register, 0x4000, 4) | ? | — | 88 | 543 | 455 |
| local_18 | (unique, 0x100000a7, 8) | ? | — | 581 | 649 | 68 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 581 | 592 | 11 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 582 | 594 | 12 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 583 | 594 | 11 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 584 | 594 | 10 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 584 | 593 | 9 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 587 | 588 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 588 | 589 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 589 | 590 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 590 | 590 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 585 | 592 | 7 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 585 | 593 | 8 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 586 | 586 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 586 | 592 | 6 |
| displayID | (register, 0x4000, 8) | ? | — | 62 | 649 | 587 |
| memFuncs | (register, 0x4000, 8) | ? | — | 18 | 23 | 5 |
| RVar1 | (register, 0x4000, 4) | ? | — | 23 | 24 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| RVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| displayID | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | RsEventStatus | (register, 0x4000, 4) |
| RVar2 | RsEventStatus | (register, 0x4000, 4) |
| RVar2 | RsEventStatus | (register, 0x4000, 4) |
| RVar2 | RsEventStatus | (register, 0x4000, 4) |
| RVar2 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x6d4b50 | INT_NOTEQUAL@0x6d4b50 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x6d4b50 | INDIRECT@0x6d4b54, MULTIEQUAL@0x6d4b84 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x6d4b84 | INDIRECT@0x6d4b84 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x6d4b88 | INDIRECT@0x6d4b88 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 53

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4acc | — |
| block_1 | BlockNode | B1 | 0x6d4af0 | — |
| block_2 | BlockNode | B2 | 0x6d4b10 | — |
| block_3 | BlockNode | B3 | 0x6d4b20 | — |
| block_4 | BlockNode | B4 | 0x6d4b30 | — |
| block_5 | BlockNode | B5 | 0x6d4b44 | — |
| block_6 | BlockNode | B6 | 0x6d4b50 | — |
| block_7 | BlockNode | B7 | 0x6d4b54 | — |
| block_8 | BlockNode | B8 | 0x6d4b5c | — |
| block_9 | BlockNode | B9 | 0x6d4b84 | — |
| block_10 | BlockNode | B10 | 0x6d4b88 | — |
| block_11 | BlockNode | B11 | 0x6d4b8c | — |
| stmt_0 | StmtNode | call | 0x6d4adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3201d0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d4ae8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31e150, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4aec | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d4aec | 3 |
| expr_7 | ExprNode | None (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6d4af8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32a8a0, 8), (const, 0x3, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6d4afc | 5 |
| expr_11 | ExprNode | None (ram, 0x3207b0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6d4b08 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32a8a0, 8), (const, 0x9, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4b0c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6d4b0c | 8 |
| expr_17 | ExprNode | None (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6d4b18 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32a8a0, 8), (const, 0x4, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4b1c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d4b1c | 11 |
| expr_23 | ExprNode | None (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4b20 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d4b28 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328a00, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4b28 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 8) (unique, 0x100000a7, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4b28 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4b2c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6d4b2c | 17 |
| expr_35 | ExprNode | None (ram, 0x6d4b88, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6d4b38 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32a8a0, 8), (const, 0x17, 4), (register, 0x4000... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4b38 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4b3c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6d4b40 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d4b50, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6d4b44 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32ca30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4b44 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4b48 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4b4c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4b50 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6d4b50 | 27 |
| expr_55 | ExprNode | None (ram, 0x6d4b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4b50 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4b50 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | call | 0x6d4b54 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31d180, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4b54 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4b58 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6d4b58 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d4b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6d4b64 | 34 |
| expr_69 | ExprNode | None (ram, 0x32a8a0, 8), (const, 0xa, 4), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4b64 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6d4b68 | 36 |
| expr_73 | ExprNode | None (ram, 0x3316e0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4b68 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6d4b74 | 38 |
| expr_77 | ExprNode | None (ram, 0x3276b0, 8), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4b74 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6d4b7c | 40 |
| expr_81 | ExprNode | None (ram, 0x32cc30, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d4b7c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6d4b84 | 42 |
| expr_85 | ExprNode | None (ram, 0x319720, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4b84 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d4b84 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | call | 0x6d4b88 | 45 |
| expr_91 | ExprNode | None (ram, 0x323aa0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d4b88 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4b88 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | return | 0x6d4b9c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d4b9c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d4b9c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | return | 0x6d4b9c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4adc | (register, 0x4000, 8) = (ram, 0x3201d0, 8)() | (register, 0x4000, 8) | (ram, 0x3201d0, 8) | inferred |
| 1 | 0x6d4ae8 | (register, 0x4000, 4) = (ram, 0x31e150, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x400000, 4)) | (register, 0x4000, 4) | (ram, 0x31e150, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x6d4aec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6d4aec | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b8c, 1) |  | (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6d4af8 | (ram, 0x32a8a0, 8)((const, 0x3, 4), (const, 0x0, 8)) |  | (ram, 0x32a8a0, 8), (const, 0x3, 4), (const, 0x0, 8) | inferred |
| 5 | 0x6d4afc | (ram, 0x3207b0, 8)() |  | (ram, 0x3207b0, 8) | inferred |
| 6 | 0x6d4b08 | (register, 0x4000, 4) = (ram, 0x32a8a0, 8)((const, 0x9, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32a8a0, 8), (const, 0x9, 4), (const, 0x0, 8) | inferred |
| 7 | 0x6d4b0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6d4b0c | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b8c, 1) |  | (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6d4b18 | (register, 0x4000, 4) = (ram, 0x32a8a0, 8)((const, 0x4, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32a8a0, 8), (const, 0x4, 4), (const, 0x0, 8) | inferred |
| 10 | 0x6d4b1c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6d4b1c | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b8c, 1) |  | (ram, 0x6d4b8c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6d4b20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x6d4b28 | (register, 0x4000, 4) = (ram, 0x328a00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328a00, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6d4b28 | (stack, 0xffffffffffffffe8, 8) = indirect((unique, 0x100000a7, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffe8, 8) | (unique, 0x100000a7, 8), (const, 0x38, 4) | inferred |
| 15 | 0x6d4b28 | (unique, 0x100000a7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6d4b2c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6d4b2c | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b88, 1) |  | (ram, 0x6d4b88, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x6d4b38 | (register, 0x4000, 4) = (ram, 0x32a8a0, 8)((const, 0x17, 4), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a8a0, 8), (const, 0x17, 4), (register, 0x4000, 8) | inferred |
| 19 | 0x6d4b38 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x6d4b3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 21 | 0x6d4b40 | if ((register, 0x108, 1)) goto (ram, 0x6d4b50, 1) |  | (ram, 0x6d4b50, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6d4b44 | (register, 0x4000, 4) = (ram, 0x32ca30, 8)() | (register, 0x4000, 4) | (ram, 0x32ca30, 8) | inferred |
| 23 | 0x6d4b44 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x6d4b48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x6d4b4c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 26 | 0x6d4b50 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6d4b50 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b84, 1) |  | (ram, 0x6d4b84, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6d4b50 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x6d4b50 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 30 | 0x6d4b54 | (register, 0x4000, 4) = (ram, 0x31d180, 8)() | (register, 0x4000, 4) | (ram, 0x31d180, 8) | inferred |
| 31 | 0x6d4b54 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x5c, 4) | inferred |
| 32 | 0x6d4b58 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x6d4b58 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4b84, 1) |  | (ram, 0x6d4b84, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6d4b64 | (ram, 0x32a8a0, 8)((const, 0xa, 4), (const, 0x0, 8)) |  | (ram, 0x32a8a0, 8), (const, 0xa, 4), (const, 0x0, 8) | inferred |
| 35 | 0x6d4b64 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x62, 4) | inferred |
| 36 | 0x6d4b68 | (ram, 0x3316e0, 8)() |  | (ram, 0x3316e0, 8) | inferred |
| 37 | 0x6d4b68 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x64, 4) | inferred |
| 38 | 0x6d4b74 | (ram, 0x3276b0, 8)((const, 0x1, 4)) |  | (ram, 0x3276b0, 8), (const, 0x1, 4) | inferred |
| 39 | 0x6d4b74 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x68, 4) | inferred |
| 40 | 0x6d4b7c | (ram, 0x32cc30, 8)((const, 0x0, 4)) |  | (ram, 0x32cc30, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6d4b7c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4) | inferred |
| 42 | 0x6d4b84 | (ram, 0x319720, 8)() |  | (ram, 0x319720, 8) | inferred |
| 43 | 0x6d4b84 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4) | inferred |
| 44 | 0x6d4b84 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 45 | 0x6d4b88 | (ram, 0x323aa0, 8)() |  | (ram, 0x323aa0, 8) | inferred |
| 46 | 0x6d4b88 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7d, 4) | inferred |
| 47 | 0x6d4b88 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 48 | 0x6d4b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x6d4b9c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x6d4b9c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x6d4b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4acc\n0x6d4aec"]
    BB1["Block 1\n0x6d4af0\n0x6d4b0c"]
    BB2["Block 2\n0x6d4b10\n0x6d4b1c"]
    BB3["Block 3\n0x6d4b20\n0x6d4b2c"]
    BB4["Block 4\n0x6d4b30\n0x6d4b40"]
    BB5["Block 5\n0x6d4b44\n0x6d4b4c"]
    BB6["Block 6\n0x6d4b50\n0x6d4b50"]
    BB7["Block 7\n0x6d4b54\n0x6d4b58"]
    BB8["Block 8\n0x6d4b5c\n0x6d4b9c"]
    BB9["Block 9\n0x6d4b84\n0x6d4b84"]
    BB10["Block 10\n0x6d4b88\n0x6d4b88"]
    BB11["Block 11\n0x6d4b8c\n0x6d4b9c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4acc | 0x6d4aec | 0 | 2 |
| 1 | 0x6d4af0 | 0x6d4b0c | 1 | 2 |
| 2 | 0x6d4b10 | 0x6d4b1c | 1 | 2 |
| 3 | 0x6d4b20 | 0x6d4b2c | 1 | 2 |
| 4 | 0x6d4b30 | 0x6d4b40 | 1 | 2 |
| 5 | 0x6d4b44 | 0x6d4b4c | 1 | 1 |
| 6 | 0x6d4b50 | 0x6d4b50 | 2 | 2 |
| 7 | 0x6d4b54 | 0x6d4b58 | 1 | 2 |
| 8 | 0x6d4b5c | 0x6d4b9c | 1 | 0 |
| 9 | 0x6d4b84 | 0x6d4b84 | 2 | 1 |
| 10 | 0x6d4b88 | 0x6d4b88 | 2 | 1 |
| 11 | 0x6d4b8c | 0x6d4b9c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4acc\n0x6d4aef"]
    BB1["Block 1\n0x6d4af0\n0x6d4b0f"]
    BB2["Block 2\n0x6d4b10\n0x6d4b1f"]
    BB3["Block 3\n0x6d4b20\n0x6d4b2f"]
    BB4["Block 4\n0x6d4b30\n0x6d4b43"]
    BB5["Block 5\n0x6d4b44\n0x6d4b4f"]
    BB6["Block 6\n0x6d4b50\n0x6d4b53"]
    BB7["Block 7\n0x6d4b54\n0x6d4b5b"]
    BB8["Block 8\n0x6d4b5c\n0x6d4b83"]
    BB9["Block 9\n0x6d4b84\n0x6d4b87"]
    BB10["Block 10\n0x6d4b88\n0x6d4b8b"]
    BB11["Block 11\n0x6d4b8c\n0x6d4b8f"]
    BB12["Block 12\n0x6d4b90\n0x6d4b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4acc | 0x6d4aef | 9 |
| 1 | 0x6d4af0 | 0x6d4b0f | 8 |
| 2 | 0x6d4b10 | 0x6d4b1f | 4 |
| 3 | 0x6d4b20 | 0x6d4b2f | 4 |
| 4 | 0x6d4b30 | 0x6d4b43 | 5 |
| 5 | 0x6d4b44 | 0x6d4b4f | 3 |
| 6 | 0x6d4b50 | 0x6d4b53 | 1 |
| 7 | 0x6d4b54 | 0x6d4b5b | 2 |
| 8 | 0x6d4b5c | 0x6d4b83 | 10 |
| 9 | 0x6d4b84 | 0x6d4b87 | 1 |
| 10 | 0x6d4b88 | 0x6d4b8b | 1 |
| 11 | 0x6d4b8c | 0x6d4b8f | 1 |
| 12 | 0x6d4b90 | 0x6d4b9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | displayID | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3201d0, 8) |
| call_arg | callee: (ram, 0x31e150, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x3207b0, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x328a00, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x32ca30, 8) |
| call_arg | callee: (ram, 0x31d180, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x3316e0, 8) |
| call_arg | callee: (ram, 0x3276b0, 8) |
| call_arg | callee: (ram, 0x32cc30, 8) |
| call_arg | callee: (ram, 0x319720, 8) |
| call_arg | callee: (ram, 0x323aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsRwInitialize["RsRwInitialize"]
    RsEventHandler_caller["RsEventHandler"]
    RsEventHandler_caller --> RsRwInitialize
    RsRwInitialize_caller["RsRwInitialize"]
    RsRwInitialize_caller --> RsRwInitialize
    psGetMemoryFunctions_callee["psGetMemoryFunctions"]
    RsRwInitialize -->|"call"| psGetMemoryFunctions_callee
    RwEngineInit_callee["RwEngineInit"]
    RsRwInitialize -->|"call"| RwEngineInit_callee
    AppEventHandler_callee["AppEventHandler"]
    RsRwInitialize -->|"call"| AppEventHandler_callee
    psInstallFileSystem_callee["psInstallFileSystem"]
    RsRwInitialize -->|"call"| psInstallFileSystem_callee
    AppEventHandler_callee["AppEventHandler"]
    RsRwInitialize -->|"call"| AppEventHandler_callee
    AppEventHandler_callee["AppEventHandler"]
    RsRwInitialize -->|"call"| AppEventHandler_callee
    RwEngineOpen_callee["RwEngineOpen"]
    RsRwInitialize -->|"call"| RwEngineOpen_callee
    AppEventHandler_callee["AppEventHandler"]
    RsRwInitialize -->|"call"| AppEventHandler_callee
    psSelectDevice_callee["psSelectDevice"]
    RsRwInitialize -->|"call"| psSelectDevice_callee
    RwEngineStart_callee["RwEngineStart"]
    RsRwInitialize -->|"call"| RwEngineStart_callee
    AppEventHandler_callee["AppEventHandler"]
    RsRwInitialize -->|"call"| AppEventHandler_callee
    psNativeTextureSupport_callee["psNativeTextureSupport"]
    RsRwInitialize -->|"call"| psNativeTextureSupport_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RsRwInitialize -->|"call"| RwTextureSetMipmapping_callee
    RwTextureSetAutoMipmapping_callee["RwTextureSetAutoMipmapping"]
    RsRwInitialize -->|"call"| RwTextureSetAutoMipmapping_callee
    RwEngineClose_callee["RwEngineClose"]
    RsRwInitialize -->|"call"| RwEngineClose_callee
    RwEngineTerm_callee["RwEngineTerm"]
    RsRwInitialize -->|"call"| RwEngineTerm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsEventHandler` | `—` | `0x6d49a4` |
| `RsRwInitialize` | `—` | `0x32db50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psGetMemoryFunctions` | `—` | `0x3201d0` | `0x6d4adc` | No | Yes | psGetMemoryFunctions |
| `RwEngineInit` | `—` | `0x31e150` | `0x6d4ae8` | No | Yes | RwEngineInit |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4af8` | No | Yes | AppEventHandler |
| `psInstallFileSystem` | `—` | `0x3207b0` | `0x6d4afc` | No | Yes | psInstallFileSystem |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4b08` | No | Yes | AppEventHandler |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4b18` | No | Yes | AppEventHandler |
| `RwEngineOpen` | `—` | `0x328a00` | `0x6d4b28` | No | Yes | RwEngineOpen |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4b38` | No | Yes | AppEventHandler |
| `psSelectDevice` | `—` | `0x32ca30` | `0x6d4b44` | No | Yes | psSelectDevice |
| `RwEngineStart` | `—` | `0x31d180` | `0x6d4b54` | No | Yes | RwEngineStart |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4b64` | No | Yes | AppEventHandler |
| `psNativeTextureSupport` | `—` | `0x3316e0` | `0x6d4b68` | No | Yes | psNativeTextureSupport |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x6d4b74` | No | Yes | RwTextureSetMipmapping |
| `RwTextureSetAutoMipmapping` | `—` | `0x32cc30` | `0x6d4b7c` | No | Yes | RwTextureSetAutoMipmapping |
| `RwEngineClose` | `—` | `0x319720` | `0x6d4b84` | No | Yes | RwEngineClose |
| `RwEngineTerm` | `—` | `0x323aa0` | `0x6d4b88` | No | Yes | RwEngineTerm |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e58` | — | — | DATA | No | Yes |
| `0x32db5c` | RsRwInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x87e8c0` | — | — | INDIRECTION | No | Yes |
| `0x8e9b38` | — | — | DATA | No | Yes |
| `0x6d4a1c` | RsEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RsRwInitialize | — | WRITE | Yes | Yes |
