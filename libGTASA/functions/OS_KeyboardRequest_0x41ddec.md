# Function: `OS_KeyboardRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ddec` |
| **Signature** | `void OS_KeyboardRequest(int show)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x41ddec` .. `0x41dea3` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:236
DWARF DIE: 239f09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ddec
 * Signature: void OS_KeyboardRequest(int show)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint[2] | uint[2
 */

/* ANDKeyboard.cpp:236
   DWARF DIE: 239f09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_KeyboardRequest(int show)

{
  bool bVar1;
  byte bVar2;
  JNIEnv_conflict *pJVar3;
  uint uVar4;
  uint local_48 [2];
  uint local_38 [2];
  
                    /* Unresolved local var: int isShown@[???]
                       Unresolved local var: JNIEnv.conflict * env@[???] */
                    /* Begin: inline bool OS_KeyboardIsSoftVisible(void)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: int ret@[???] */
  pJVar3 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  bVar2 = _JNIEnv::CallBooleanMethod(pJVar3,s_event_globalThiz,s_IsKeyboardShown);
  if ((bVar2 == 0) && (KeyboardWasVisible != 0)) {
    local_38[0] = (uint)bVar2;
    OS_ApplicationEvent(OSET_KeyboardSoft,local_38);
  }
  KeyboardWasVisible = (int)bVar2;
  bVar1 = KeyboardWasVisible != 0;
  uVar4 = (uint)bVar1;
  if (uVar4 != show) {
    pJVar3 = NVThreadGetCurrentJNIEnv();
    _JNIEnv::CallVoidMethod(pJVar3,s_event_globalThiz,s_ShowKeyboard,(ulong)(uint)show);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: OS_KeyboardSoftEventInfo info@[???] */
    local_48[0] = (uint)bVar1;
    KeyboardWasVisible = uVar4;
    OS_ApplicationEvent(OSET_KeyboardSoft,local_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41de08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41de08` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41de08` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41de08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41de08` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41de08` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41de20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 7 | `0x41de20` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41de20` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41de20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41de20` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41de20` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41de2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x41de2c` | **CBRANCH** | `` | `(ram, 0x41de48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41de2c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x41de34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4e68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x41de34` | **CBRANCH** | `` | `(ram, 0x41de48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x41de3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x41de44` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x41de44` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41de44` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41de44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000005d, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41de44` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41de44` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41de44` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 25 | `0x41de48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x41de48` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x41de48` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41de48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41de48` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41de48` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41de50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 32 | `0x41de50` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x41de58` | **CBRANCH** | `` | `(ram, 0x41de8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x41de5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 35 | `0x41de5c` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(register, 0x40b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41de5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41de5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41de5c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41de5c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41de6c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10000061, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x41de6c` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 42 | `0x41de74` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 43 | `0x41de74` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41de74` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41de74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41de74` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41de74` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41de7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x41de84` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x41de88` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x41de88` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(unique, 0x10000059, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41de88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41de88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x40b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41de88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41de88` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41de88` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41de88` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 58 | `0x41de8c` | **MULTIEQUAL** | `(ram, 0x9b4e68, 4)` | `(register, 0x40b0, 4), (ram, 0x9b4e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41de8c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x41de8c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x41de8c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x41dea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x41dea0` | **COPY** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4)` | Direct copy/assignment of a value |
| 64 | `0x41dea0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 65 | `0x41dea0` | **COPY** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8)` | Direct copy/assignment of a value |
| 66 | `0x41dea0` | **COPY** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| show | (register, 0x4000, 4) | ? | — | 79 | 422 | 343 |
| bVar2 | (register, 0x4000, 1) | ? | — | 40 | 293 | 253 |
| bVar1 | (register, 0x108, 1) | ? | — | 68 | 299 | 231 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 79 | 420 | 341 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 30 | 40 | 10 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 88 | 98 | 10 |
| local_38 | (unique, 0x1000005d, 4) | ? | — | 343 | 421 | 78 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 341 | 341 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 341 | 342 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 342 | 348 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 343 | 348 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 344 | 348 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 344 | 345 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 345 | 346 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 346 | 346 | 0 |
| local_48 | (register, 0x40b8, 4) | ? | — | 299 | 330 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 330 | 330 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| show | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x41de48 | INDIRECT@0x41de5c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 35

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ddec | — |
| block_1 | BlockNode | B1 | 0x41de30 | — |
| block_2 | BlockNode | B2 | 0x41de38 | — |
| block_3 | BlockNode | B3 | 0x41de48 | — |
| block_4 | BlockNode | B4 | 0x41de5c | — |
| block_5 | BlockNode | B5 | 0x41de8c | — |
| stmt_0 | StmtNode | call | 0x41de08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41de08 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41de08 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41de08 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41de08 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41de08 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | call | 0x41de20 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_14 | StmtNode | assignment | 0x41de20 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41de20 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41de20 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41de20 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41de20 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41de2c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x41de2c | 13 |
| expr_27 | ExprNode | None (ram, 0x41de48, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41de2c | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x41de34 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4e68, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x41de34 | 16 |
| expr_33 | ExprNode | None (ram, 0x41de48, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41de3c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x41de44 | 18 |
| expr_37 | ExprNode | None (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41de44 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41de44 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41de44 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000005d, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41de44 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41de44 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41de44 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 4) (register, 0x40b0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41de48 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41de48 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41de48 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41de48 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x41de48 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41de48 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41de50 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41de50 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x41de58 | 33 |
| expr_67 | ExprNode | None (ram, 0x41de8c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x41de5c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41de5c | 35 |
| expr_71 | ExprNode | (ram, 0x9b4e68, 4) (register, 0x40b0, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41de5c | 36 |
| expr_73 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41de5c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41de5c | 38 |
| expr_77 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41de5c | 39 |
| expr_79 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41de6c | 40 |
| expr_81 | ExprNode | (register, 0x4018, 8) (unique, 0x10000061, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41de6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000061, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x41de74 | 42 |
| expr_85 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_86 | StmtNode | assignment | 0x41de74 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41de74 | 44 |
| expr_89 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41de74 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41de74 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41de74 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41de7c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41de84 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 4) (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x41de88 | 50 |
| expr_101 | ExprNode | None (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41de88 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4e68, 4) (unique, 0x10000059, 4), (const, 0x70, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41de88 | 52 |
| expr_105 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x70, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41de88 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x40b8, 4), (const, 0x70, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41de88 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41de88 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41de88 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41de88 | 57 |
| expr_115 | ExprNode | (unique, 0x10000059, 4) (register, 0x40b8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41de8c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4e68, 4) (register, 0x40b0, 4), (ram, 0x9b4e68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41de8c | 59 |
| expr_119 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41de8c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (ram, 0x9b4928, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41de8c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | — | — |
| stmt_124 | StmtNode | return | 0x41dea0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41dea0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41dea0 | 64 |
| expr_129 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41dea0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41dea0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41de08 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41de08 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x1e, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x41de08 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x41de08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x41de08 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x1e, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x41de08 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x1e, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x41de20 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b4930, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 7 | 0x41de20 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x28, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x28, 4) | inferred |
| 8 | 0x41de20 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x28, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x28, 4) | inferred |
| 9 | 0x41de20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x28, 4) | inferred |
| 10 | 0x41de20 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x28, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x28, 4) | inferred |
| 11 | 0x41de20 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x28, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x28, 4) | inferred |
| 12 | 0x41de2c | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 13 | 0x41de2c | if ((unique, 0x31300, 1)) goto (ram, 0x41de48, 1) |  | (ram, 0x41de48, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x41de2c | (register, 0x40b0, 4) = int_zext((register, 0x4000, 1)) | (register, 0x40b0, 4) | (register, 0x4000, 1) | inferred |
| 15 | 0x41de34 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4e68, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4e68, 4), (const, 0x0, 4) | inferred |
| 16 | 0x41de34 | if ((unique, 0x31500, 1)) goto (ram, 0x41de48, 1) |  | (ram, 0x41de48, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x41de3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 18 | 0x41de44 | (ram, 0x329980, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 19 | 0x41de44 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x3e, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x41de44 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x41de44 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000005d, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000005d, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x41de44 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x3e, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x41de44 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x3e, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x41de44 | (unique, 0x1000005d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000005d, 4) | (register, 0x40b0, 4) | inferred |
| 25 | 0x41de48 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 26 | 0x41de48 | (register, 0x40b0, 4) = int_zext((register, 0x4000, 1)) | (register, 0x40b0, 4) | (register, 0x4000, 1) | inferred |
| 27 | 0x41de48 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 28 | 0x41de48 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 29 | 0x41de48 | (ram, 0x9b4928, 8) = phi((ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8) | inferred |
| 30 | 0x41de48 | (ram, 0x9b4930, 8) = phi((ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | inferred |
| 31 | 0x41de50 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x41de50 | (register, 0x40b8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 4) | (register, 0x108, 1) | inferred |
| 33 | 0x41de58 | if ((register, 0x108, 1)) goto (ram, 0x41de8c, 1) |  | (ram, 0x41de8c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x41de5c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 35 | 0x41de5c | (ram, 0x9b4e68, 4) = indirect((register, 0x40b0, 4), (const, 0x58, 4)) | (ram, 0x9b4e68, 4) | (register, 0x40b0, 4), (const, 0x58, 4) | inferred |
| 36 | 0x41de5c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x58, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x58, 4) | inferred |
| 37 | 0x41de5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | inferred |
| 38 | 0x41de5c | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x58, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x58, 4) | inferred |
| 39 | 0x41de5c | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x58, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x58, 4) | inferred |
| 40 | 0x41de6c | (register, 0x4018, 8) = int_zext((unique, 0x10000061, 4)) | (register, 0x4018, 8) | (unique, 0x10000061, 4) | inferred |
| 41 | 0x41de6c | (unique, 0x10000061, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000061, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x41de74 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b4928, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 43 | 0x41de74 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x62, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x62, 4) | inferred |
| 44 | 0x41de74 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x62, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x62, 4) | inferred |
| 45 | 0x41de74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | inferred |
| 46 | 0x41de74 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x62, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x62, 4) | inferred |
| 47 | 0x41de74 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x62, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x62, 4) | inferred |
| 48 | 0x41de7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 49 | 0x41de84 | (register, 0x40b8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 4) | (register, 0x108, 1) | inferred |
| 50 | 0x41de88 | (ram, 0x329980, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 51 | 0x41de88 | (ram, 0x9b4e68, 4) = indirect((unique, 0x10000059, 4), (const, 0x70, 4)) | (ram, 0x9b4e68, 4) | (unique, 0x10000059, 4), (const, 0x70, 4) | inferred |
| 52 | 0x41de88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x70, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x70, 4) | inferred |
| 53 | 0x41de88 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x40b8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x40b8, 4), (const, 0x70, 4) | inferred |
| 54 | 0x41de88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 55 | 0x41de88 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x70, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x70, 4) | inferred |
| 56 | 0x41de88 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x70, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x70, 4) | inferred |
| 57 | 0x41de88 | (unique, 0x10000059, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000059, 4) | (register, 0x40b8, 4) | inferred |
| 58 | 0x41de8c | (ram, 0x9b4e68, 4) = phi((register, 0x40b0, 4), (ram, 0x9b4e68, 4)) | (ram, 0x9b4e68, 4) | (register, 0x40b0, 4), (ram, 0x9b4e68, 4) | inferred |
| 59 | 0x41de8c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 60 | 0x41de8c | (ram, 0x9b4928, 8) = phi((ram, 0x9b4928, 8), (ram, 0x9b4928, 8)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (ram, 0x9b4928, 8) | inferred |
| 61 | 0x41de8c | (ram, 0x9b4930, 8) = phi((ram, 0x9b4930, 8), (ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | inferred |
| 62 | 0x41dea0 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x41dea0 | (ram, 0x9b4e68, 4) = copy((ram, 0x9b4e68, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4) | inferred |
| 64 | 0x41dea0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 65 | 0x41dea0 | (ram, 0x9b4928, 8) = copy((ram, 0x9b4928, 8)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8) | inferred |
| 66 | 0x41dea0 | (ram, 0x9b4930, 8) = copy((ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41ddec\n0x41de2c"]
    BB1["Block 1\n0x41de30\n0x41de34"]
    BB2["Block 2\n0x41de38\n0x41de44"]
    BB3["Block 3\n0x41de48\n0x41de58"]
    BB4["Block 4\n0x41de5c\n0x41de88"]
    BB5["Block 5\n0x41de8c\n0x41dea0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ddec | 0x41de2c | 0 | 2 |
| 1 | 0x41de30 | 0x41de34 | 1 | 2 |
| 2 | 0x41de38 | 0x41de44 | 1 | 1 |
| 3 | 0x41de48 | 0x41de58 | 3 | 2 |
| 4 | 0x41de5c | 0x41de88 | 1 | 1 |
| 5 | 0x41de8c | 0x41dea0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41ddec\n0x41de2f"]
    BB1["Block 1\n0x41de30\n0x41de37"]
    BB2["Block 2\n0x41de38\n0x41de47"]
    BB3["Block 3\n0x41de48\n0x41de5b"]
    BB4["Block 4\n0x41de5c\n0x41de8b"]
    BB5["Block 5\n0x41de8c\n0x41dea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ddec | 0x41de2f | 17 |
| 1 | 0x41de30 | 0x41de37 | 2 |
| 2 | 0x41de38 | 0x41de47 | 4 |
| 3 | 0x41de48 | 0x41de5b | 5 |
| 4 | 0x41de5c | 0x41de8b | 12 |
| 5 | 0x41de8c | 0x41dea3 | 6 |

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
| parameter | show | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_KeyboardRequest["OS_KeyboardRequest"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_KeyboardRequest -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_KeyboardRequest -->|"call"| CallBooleanMethod_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    OS_KeyboardRequest -->|"call"| OS_ApplicationEvent_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_KeyboardRequest -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_KeyboardRequest -->|"call"| CallVoidMethod_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    OS_KeyboardRequest -->|"call"| OS_ApplicationEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41de08` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41de20` | No | Yes | CallBooleanMethod |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41de44` | No | Yes | OS_ApplicationEvent |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41de5c` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41de74` | No | Yes | CallVoidMethod |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41de88` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d008` | — | — | INDIRECTION | No | Yes |
| `0x8a1070` | — | — | DATA | No | Yes |
