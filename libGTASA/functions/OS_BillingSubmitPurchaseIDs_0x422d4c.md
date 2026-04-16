# Function: `OS_BillingSubmitPurchaseIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422d4c` |
| **Signature** | `void OS_BillingSubmitPurchaseIDs(OS_BillingPurchaseID * ids, int num)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x422d4c` .. `0x422e93` |

## Function Metadata

**Comment:**

ANDBilling.cpp:127
DWARF DIE: 23f5b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422d4c
 * Signature: void OS_BillingSubmitPurchaseIDs(OS_BillingPurchaseID * ids, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: long | long
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: OS_BillingPurchaseID * | OS_BillingPurchaseID
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: ulong | ulong
 */

/* ANDBilling.cpp:127
   DWARF DIE: 23f5b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_BillingSubmitPurchaseIDs(OS_BillingPurchaseID *ids,int num)

{
  ANDBillingItem *pAVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: bool ret@[???] */
  pAVar1 = malloc(-(ulong)((uint)num >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)num << 4);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  items = pAVar1;
  numItems = num;
  if (num < 1) {
    appUsesBilling = 1;
  }
  else {
    uVar4 = (ulong)(uint)num;
    lVar6 = 0;
    do {
      *(OS_BillingPurchaseID **)((long)&pAVar1->id + lVar6) = ids;
      pAVar1 = items;
      ids = ids + 1;
      uVar4 = uVar4 - 1;
      *(undefined2 *)(&items->purchased + lVar6) = 0;
      *(undefined4 *)((long)&pAVar1->eventType + lVar6) = 2;
      lVar6 = lVar6 + 0x10;
    } while (uVar4 != 0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
    appUsesBilling = 1;
    if (0 < num) {
      lVar6 = 0;
      lVar7 = 1;
      while( true ) {
        pcVar5 = (char *)**(undefined8 **)((long)&pAVar1->id + lVar6);
                    /* Begin: inline void WarBilling_AddSku(char * id)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???] */
        pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
        p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,pcVar5);
        _JNIEnv::CallVoidMethod(pJVar2,s_event_globalThiz,s_addSku,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
        (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
        if (numItems <= lVar7) break;
        lVar6 = lVar6 + 0x10;
        lVar7 = lVar7 + 1;
        pAVar1 = items;
      }
    }
  }
                    /* Begin: inline bool WarBilling_InitBilling(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallBooleanMethod(pJVar2,s_event_globalThiz,s_initBilling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422d64` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000155, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x422d64` | **CAST** | `(unique, 0x10000155, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x422d6c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x422d6c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000004b, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x422d6c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x422d6c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 6 | `0x422d6c` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x422d6c` | **INT_RIGHT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000159, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x422d6c` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x422d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x422d70` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x422d70` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x422d70` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x422d70` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x422d70` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x422d70` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x422d90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 17 | `0x422d90` | **CBRANCH** | `` | `(ram, 0x422e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x422d90` | **COPY** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x422d90` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 20 | `0x422d94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x422d98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000015d, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x422d98` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 23 | `0x422d9c` | **COPY** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 24 | `0x422da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 25 | `0x422da0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000101, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x422da0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000121, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x422da0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x422da0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x422da0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x422da0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x422da0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x422da0` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(unique, 0x10000149, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x422da0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422da0` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(unique, 0x10000151, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x422da0` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x422da0` | **MULTIEQUAL** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x422da0` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x422da0` | **MULTIEQUAL** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x422da0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x422da0` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8)` | Integer addition |
| 41 | `0x422da0` | **COPY** | `(unique, 0x10000101, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 42 | `0x422da0` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 43 | `0x422da0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 44 | `0x422da8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x422dac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 46 | `0x422db4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 47 | `0x422db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x422db8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x422db8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x422db8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x422db8` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x422db8` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x422db8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(ram, 0x9b4f70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x422db8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x422db8` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x422dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 57 | `0x422dbc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x422dbc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x422dbc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x422dbc` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x422dbc` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x422dbc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000101, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x422dbc` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8)` | Integer addition |
| 64 | `0x422dbc` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 65 | `0x422dbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 66 | `0x422dc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x422dc0` | **CBRANCH** | `` | `(ram, 0x422da0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x422dc0` | **COPY** | `(unique, 0x10000121, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x422dd0` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x422dd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 71 | `0x422dd4` | **CBRANCH** | `` | `(ram, 0x422e64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x422dd4` | **COPY** | `(unique, 0x10000129, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 73 | `0x422de0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x422de4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 75 | `0x422dec` | **BRANCH** | `` | `(ram, 0x422dfc, 1)` | Unconditional jump to target address |
| 76 | `0x422dec` | **COPY** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8)` | Direct copy/assignment of a value |
| 77 | `0x422df4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 78 | `0x422df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x422df8` | **COPY** | `(unique, 0x10000111, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 80 | `0x422dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x422dfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x422dfc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x422dfc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x422dfc` | **MULTIEQUAL** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x422dfc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x422dfc` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (register, 0x40b8, 8)` | Integer addition |
| 92 | `0x422dfc` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 93 | `0x422dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 94 | `0x422e00` | **LOAD** | `(unique, 0x10000199, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 95 | `0x422e00` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 96 | `0x422e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 97 | `0x422e04` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x422e04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x422e04` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x422e04` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x422e04` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x422e04` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x422e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 104 | `0x422e0c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x422e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x422e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x422e18` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x422e18` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x422e18` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x422e18` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x422e18` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x422e18` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x422e18` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x422e30` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 115 | `0x422e30` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x422e30` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x422e30` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x422e30` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x422e30` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x422e30` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x422e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 122 | `0x422e34` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x422e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x422e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x422e44` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x422e44` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x422e44` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x422e44` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x422e44` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x422e44` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x422e44` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x422e44` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x422e48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x422e50` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Signed integer less-than-or-equal (<=) |
| 135 | `0x422e50` | **CBRANCH** | `` | `(ram, 0x422df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x422e60` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x422e64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 138 | `0x422e64` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x422e64` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x422e64` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000149, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x422e64` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (unique, 0x10000151, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x422e64` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x422e64` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x422e64` | **MULTIEQUAL** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x422e90` | **CALL** | `` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 151 | `0x422e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x422e90` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x422e90` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 154 | `0x422e90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x422e90` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 156 | `0x422e90` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x422e90` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 158 | `0x422e90` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x422e90` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 160 | `0x422e90` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x422e90` | **COPY** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8)` | Direct copy/assignment of a value |
| 162 | `0x422e90` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x422e90` | **COPY** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 249 | 506 | 257 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 191 | 506 | 315 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 140 | 506 | 366 |
| pAVar1 | (unique, 0x10000101, 8) | ? | — | 419 | 726 | 307 |
| pAVar1 | (unique, 0x10000109, 8) | ? | — | 417 | 726 | 309 |
| pAVar1 | (unique, 0x10000111, 8) | ? | — | 417 | 727 | 310 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 417 | 719 | 302 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 419 | 708 | 289 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 55 | 735 | 680 |
| ids | (unique, 0x23700, 8) | ? | — | 503 | 710 | 207 |
| ids | (register, 0x4000, 8) | ? | — | 503 | 503 | 0 |
| ids | (register, 0x40a0, 8) | ? | — | 86 | 710 | 624 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 151 | 723 | 572 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 195 | 235 | 40 |
| num | (register, 0x4008, 4) | ? | — | 76 | 739 | 663 |
| pcVar5 | (register, 0x4098, 8) | ? | — | 160 | 747 | 587 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 242 | 504 | 262 |
| lVar6 | (unique, 0x10000119, 8) | ? | — | 458 | 728 | 270 |
| lVar6 | (unique, 0x10000121, 8) | ? | — | 458 | 729 | 271 |
| lVar6 | (register, 0x4040, 8) | ? | — | 107 | 718 | 611 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 242 | 720 | 478 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 139 | 504 | 365 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 160 | 748 | 588 |
| uVar4 | (register, 0x4048, 8) | ? | — | 96 | 470 | 374 |
| uVar4 | (register, 0x4048, 8) | ? | — | 79 | 470 | 391 |
| uVar4 | (register, 0x4048, 8) | ? | — | 96 | 470 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ids | OS_BillingPurchaseID * | 3 |
| num | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40c0, 8) | 0x422dfc | INT_SLESSEQUAL@0x422e50, INT_ADD@0x422df8 |
| pAVar1 | (register, 0x4000, 8) | 0x422dfc | PTRSUB@0x422dfc |
| pAVar1 | (register, 0x4000, 8) | 0x422da0 | PTRSUB@0x422da0 |
| ids | (register, 0x40a0, 8) | 0x422da0 | STORE@0x422da0, PTRADD@0x422da8 |
| lVar6 | (register, 0x4040, 8) | 0x422da0 | INT_ADD@0x422da0, INT_ADD@0x422db4, PTRADD@0x422db8, INT_ADD@0x422dbc |
| lVar6 | (register, 0x40b8, 8) | 0x422dfc | INT_ADD@0x422dfc, INT_ADD@0x422df4 |
| uVar4 | (register, 0x4048, 8) | 0x422da0 | INT_SUB@0x422dac |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422d4c | — |
| block_1 | BlockNode | B1 | 0x422e58 | — |
| block_2 | BlockNode | B2 | 0x422d94 | — |
| block_3 | BlockNode | B3 | 0x422da0 | — |
| block_4 | BlockNode | B4 | 0x422dc4 | — |
| block_5 | BlockNode | B5 | 0x422dd8 | — |
| block_6 | BlockNode | B6 | 0x422dfc | — |
| block_7 | BlockNode | B7 | 0x422df0 | — |
| block_8 | BlockNode | B8 | 0x422e64 | — |
| stmt_0 | StmtNode | assignment | 0x422d64 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000155, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x422d64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000155, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x422d6c | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x422d6c | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000004b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x422d6c | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x422d6c | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422d6c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x422d6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x10000159, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422d6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000159, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x422d70 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x422d70 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422d70 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x422d70 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x422d70 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x422d70 | 14 |
| expr_29 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x422d70 | 15 |
| expr_31 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x422d90 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x422d90 | 17 |
| expr_35 | ExprNode | None (ram, 0x422e58, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x422d90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x422d90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000151, 4) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x422d94 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x422d98 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x422d98 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015d, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x422d9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x422da0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x422da0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000101, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x422da0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000119, 8), (unique, 0x10000121, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x422da0 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x422da0 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x422da0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x422da0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x422da0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x422da0 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f70, 8) (unique, 0x10000149, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x422da0 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422da0 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4f78, 4) (unique, 0x10000151, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x422da0 | 35 |
| expr_71 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x422da0 | 36 |
| expr_73 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x422da0 | 37 |
| expr_75 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x422da0 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x422da0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x422da0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x422da0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000101, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x422da0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000079, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x422da0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000169, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x422da8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x422dac | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x422db4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | store | 0x422db8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x422db8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x422db8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x422db8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x422db8 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x422db8 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x422db8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x9b4f70, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x422db8 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x422db8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x422dbc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x422dbc | 57 |
| expr_115 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x422dbc | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x422dbc | 59 |
| expr_119 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x422dbc | 60 |
| expr_121 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x422dbc | 61 |
| expr_123 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x422dbc | 62 |
| expr_125 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000101, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x422dbc | 63 |
| expr_127 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x422dbc | 64 |
| expr_129 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x422dbc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x422dc0 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x422dc0 | 67 |
| expr_135 | ExprNode | None (ram, 0x422da0, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x422dc0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000121, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x422dd0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4f7d, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x422dd4 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x422dd4 | 71 |
| expr_143 | ExprNode | None (ram, 0x422e64, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x422dd4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000129, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x422de0 | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x422de4 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x422dec | 75 |
| expr_151 | ExprNode | None (ram, 0x422dfc, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x422dec | 76 |
| expr_153 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x422df4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x422df8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x422df8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000111, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_160 | StmtNode | load | 0x422dfc | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x422dfc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x10000109, 8), (unique, 0x10000111, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x422dfc | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x422dfc | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x422dfc | 84 |
| expr_169 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x422dfc | 85 |
| expr_171 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x422dfc | 86 |
| expr_173 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x422dfc | 87 |
| expr_175 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x422dfc | 88 |
| expr_177 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x422dfc | 89 |
| expr_179 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x422dfc | 90 |
| expr_181 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x422dfc | 91 |
| expr_183 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (register, 0x40b8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x422dfc | 92 |
| expr_185 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x422dfc | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000191, 8) | — | — |
| stmt_188 | StmtNode | load | 0x422e00 | 94 |
| expr_189 | ExprNode | (unique, 0x10000199, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x422e00 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (unique, 0x10000199, 8) | — | — |
| stmt_192 | StmtNode | call | 0x422e04 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x422e04 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x422e04 | 98 |
| expr_197 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x422e04 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x422e04 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x422e04 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x422e04 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | load | 0x422e0c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x422e0c | 104 |
| expr_209 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x422e14 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x422e14 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | call | 0x422e18 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x422e18 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x422e18 | 109 |
| expr_219 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x422e18 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x422e18 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x422e18 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xa0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x422e18 | 113 |
| expr_227 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xa0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x422e30 | 114 |
| expr_229 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_230 | StmtNode | assignment | 0x422e30 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xa9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x422e30 | 116 |
| expr_233 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x422e30 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x422e30 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xa9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x422e30 | 119 |
| expr_239 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x422e30 | 120 |
| expr_241 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | load | 0x422e34 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x422e34 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x422e40 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x422e40 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x422e44 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x422e44 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xb2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x422e44 | 127 |
| expr_255 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x422e44 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xb2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x422e44 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xb2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x422e44 | 130 |
| expr_261 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xb2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x422e44 | 131 |
| expr_263 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xb2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x422e44 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x422e48 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x422e50 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x422e50 | 135 |
| expr_271 | ExprNode | None (ram, 0x422df0, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x422e60 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4f7d, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | call | 0x422e64 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x422e64 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xc3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x422e64 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x422e64 | 140 |
| expr_281 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x422e64 | 141 |
| expr_283 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x422e64 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xc3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x422e64 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4f70, 8) (unique, 0x10000129, 8), (unique, 0x10000149, 8), (ram, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x422e64 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xc3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x422e64 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (unique, 0x10000151, 4), (ram, 0x9b4f7... | — | — |
| stmt_292 | StmtNode | assignment | 0x422e64 | 146 |
| expr_293 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xc3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x422e64 | 147 |
| expr_295 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x422e64 | 148 |
| expr_297 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xc3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x422e64 | 149 |
| expr_299 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | — | — |
| stmt_300 | StmtNode | call | 0x422e90 | 150 |
| expr_301 | ExprNode | None (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_302 | StmtNode | return | 0x422e90 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x422e90 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xeb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x422e90 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x422e90 | 154 |
| expr_309 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xeb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x422e90 | 155 |
| expr_311 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x422e90 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xeb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x422e90 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x422e90 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xeb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x422e90 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x422e90 | 160 |
| expr_321 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xeb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x422e90 | 161 |
| expr_323 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x422e90 | 162 |
| expr_325 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xeb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x422e90 | 163 |
| expr_327 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422d64 | (register, 0x4098, 8) = int_zext((unique, 0x10000155, 4)) | (register, 0x4098, 8) | (unique, 0x10000155, 4) | inferred |
| 1 | 0x422d64 | (unique, 0x10000155, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000155, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x422d6c | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 3 | 0x422d6c | (unique, 0x67600, 8) = int_zext((unique, 0x1000004b, 4)) | (unique, 0x67600, 8) | (unique, 0x1000004b, 4) | inferred |
| 4 | 0x422d6c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x422d6c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 6 | 0x422d6c | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x422d6c | (unique, 0x1000004b, 4) = int_right((unique, 0x10000159, 4), (const, 0x1f, 8)) | (unique, 0x1000004b, 4) | (unique, 0x10000159, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x422d6c | (unique, 0x10000159, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000159, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x422d70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x422d70 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x37, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x37, 4) | inferred |
| 11 | 0x422d70 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x37, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x37, 4) | inferred |
| 12 | 0x422d70 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x37, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x37, 4) | inferred |
| 13 | 0x422d70 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x37, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x37, 4) | inferred |
| 14 | 0x422d70 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x37, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x37, 4) | inferred |
| 15 | 0x422d70 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x37, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x37, 4) | inferred |
| 16 | 0x422d90 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 17 | 0x422d90 | if ((unique, 0x2400, 1)) goto (ram, 0x422e58, 1) |  | (ram, 0x422e58, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x422d90 | (unique, 0x10000149, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x422d90 | (unique, 0x10000151, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000151, 4) | (register, 0x4008, 4) | inferred |
| 20 | 0x422d94 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x422d98 | (register, 0x4048, 8) = int_zext((unique, 0x1000015d, 4)) | (register, 0x4048, 8) | (unique, 0x1000015d, 4) | inferred |
| 22 | 0x422d98 | (unique, 0x1000015d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000015d, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x422d9c | (unique, 0x10000119, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x422da0 | *((unique, 0xe300, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | exact |
| 25 | 0x422da0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000101, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000101, 8) | inferred |
| 26 | 0x422da0 | (register, 0x4040, 8) = phi((unique, 0x10000119, 8), (unique, 0x10000121, 8)) | (register, 0x4040, 8) | (unique, 0x10000119, 8), (unique, 0x10000121, 8) | inferred |
| 27 | 0x422da0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x422da0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x422da0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x56, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x56, 4) | inferred |
| 30 | 0x422da0 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 31 | 0x422da0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x56, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x56, 4) | inferred |
| 32 | 0x422da0 | (ram, 0x9b4f70, 8) = phi((unique, 0x10000149, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (unique, 0x10000149, 8), (ram, 0x9b4f70, 8) | inferred |
| 33 | 0x422da0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x56, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x56, 4) | inferred |
| 34 | 0x422da0 | (ram, 0x9b4f78, 4) = phi((unique, 0x10000151, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (unique, 0x10000151, 4), (ram, 0x9b4f78, 4) | inferred |
| 35 | 0x422da0 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x56, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x56, 4) | inferred |
| 36 | 0x422da0 | (ram, 0x9bdbe8, 8) = phi((ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | inferred |
| 37 | 0x422da0 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x56, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x56, 4) | inferred |
| 38 | 0x422da0 | (ram, 0x9bdbf0, 8) = phi((ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | inferred |
| 39 | 0x422da0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x422da0 | (unique, 0x10000169, 8) = (unique, 0x10000161, 8) + (register, 0x4040, 8) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8) | exact |
| 41 | 0x422da0 | (unique, 0x10000101, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000101, 8) | (ram, 0x9b4f70, 8) | inferred |
| 42 | 0x422da0 | (unique, 0x10000161, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000079, 8) | inferred |
| 43 | 0x422da0 | (unique, 0xe300, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8) | inferred |
| 44 | 0x422da8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x422dac | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 46 | 0x422db4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 47 | 0x422db8 | *((unique, 0x10000171, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 2) | exact |
| 48 | 0x422db8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x72, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x72, 4) | inferred |
| 49 | 0x422db8 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x72, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x72, 4) | inferred |
| 50 | 0x422db8 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x72, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x72, 4) | inferred |
| 51 | 0x422db8 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x72, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x72, 4) | inferred |
| 52 | 0x422db8 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x72, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x72, 4) | inferred |
| 53 | 0x422db8 | (unique, 0x100000a9, 8) = ptrsub((ram, 0x9b4f70, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (ram, 0x9b4f70, 8), (const, 0x8, 8) | inferred |
| 54 | 0x422db8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x422db8 | (unique, 0x10000171, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000171, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x422dbc | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 57 | 0x422dbc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x74, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x74, 4) | inferred |
| 58 | 0x422dbc | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x74, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x74, 4) | inferred |
| 59 | 0x422dbc | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x74, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x74, 4) | inferred |
| 60 | 0x422dbc | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x74, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x74, 4) | inferred |
| 61 | 0x422dbc | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x74, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x74, 4) | inferred |
| 62 | 0x422dbc | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xc, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000101, 8), (const, 0xc, 8) | inferred |
| 63 | 0x422dbc | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (register, 0x4040, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8) | exact |
| 64 | 0x422dbc | (unique, 0x10000179, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000c1, 8) | inferred |
| 65 | 0x422dbc | (unique, 0xc000, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8) | inferred |
| 66 | 0x422dc0 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x422dc0 | if ((unique, 0x31400, 1)) goto (ram, 0x422da0, 1) |  | (ram, 0x422da0, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x422dc0 | (unique, 0x10000121, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000121, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x422dd0 | (ram, 0x9b4f7d, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4f7d, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x422dd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 71 | 0x422dd4 | if ((unique, 0x2400, 1)) goto (ram, 0x422e64, 1) |  | (ram, 0x422e64, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x422dd4 | (unique, 0x10000129, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000129, 8) | (ram, 0x9b4f70, 8) | inferred |
| 73 | 0x422de0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x422de4 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 75 | 0x422dec | branch((ram, 0x422dfc, 1)) |  | (ram, 0x422dfc, 1) | inferred |
| 76 | 0x422dec | (unique, 0x10000109, 8) = copy((unique, 0x10000101, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8) | inferred |
| 77 | 0x422df4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 78 | 0x422df8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 79 | 0x422df8 | (unique, 0x10000111, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000111, 8) | (ram, 0x9b4f70, 8) | inferred |
| 80 | 0x422dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x422dfc | (register, 0x4000, 8) = phi((unique, 0x10000109, 8), (unique, 0x10000111, 8)) | (register, 0x4000, 8) | (unique, 0x10000109, 8), (unique, 0x10000111, 8) | inferred |
| 82 | 0x422dfc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x422dfc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x422dfc | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 85 | 0x422dfc | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 86 | 0x422dfc | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 87 | 0x422dfc | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 88 | 0x422dfc | (ram, 0x9bdbe8, 8) = phi((ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | inferred |
| 89 | 0x422dfc | (ram, 0x9bdbf0, 8) = phi((ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | inferred |
| 90 | 0x422dfc | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x422dfc | (unique, 0x10000191, 8) = (unique, 0x10000189, 8) + (register, 0x40b8, 8) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (register, 0x40b8, 8) | exact |
| 92 | 0x422dfc | (unique, 0x10000189, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000d1, 8) | inferred |
| 93 | 0x422dfc | (unique, 0xe300, 8) = cast((unique, 0x10000191, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8) | inferred |
| 94 | 0x422e00 | (unique, 0x10000199, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 95 | 0x422e00 | (register, 0x4098, 8) = cast((unique, 0x10000199, 8)) | (register, 0x4098, 8) | (unique, 0x10000199, 8) | inferred |
| 96 | 0x422e04 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 97 | 0x422e04 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x97, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x97, 4) | inferred |
| 98 | 0x422e04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x97, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x97, 4) | inferred |
| 99 | 0x422e04 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x97, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x97, 4) | inferred |
| 100 | 0x422e04 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x97, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x97, 4) | inferred |
| 101 | 0x422e04 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x97, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x97, 4) | inferred |
| 102 | 0x422e04 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x97, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x97, 4) | inferred |
| 103 | 0x422e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 104 | 0x422e0c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x422e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x422e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 107 | 0x422e18 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 108 | 0x422e18 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xa0, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xa0, 4) | inferred |
| 109 | 0x422e18 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa0, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa0, 4) | inferred |
| 110 | 0x422e18 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xa0, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xa0, 4) | inferred |
| 111 | 0x422e18 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xa0, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xa0, 4) | inferred |
| 112 | 0x422e18 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xa0, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xa0, 4) | inferred |
| 113 | 0x422e18 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xa0, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xa0, 4) | inferred |
| 114 | 0x422e30 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdbe8, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 115 | 0x422e30 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xa9, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xa9, 4) | inferred |
| 116 | 0x422e30 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa9, 4) | inferred |
| 117 | 0x422e30 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xa9, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xa9, 4) | inferred |
| 118 | 0x422e30 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xa9, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xa9, 4) | inferred |
| 119 | 0x422e30 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xa9, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xa9, 4) | inferred |
| 120 | 0x422e30 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xa9, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xa9, 4) | inferred |
| 121 | 0x422e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 122 | 0x422e34 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x422e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x422e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 125 | 0x422e44 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001a1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | inferred |
| 126 | 0x422e44 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xb2, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xb2, 4) | inferred |
| 127 | 0x422e44 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb2, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb2, 4) | inferred |
| 128 | 0x422e44 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xb2, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xb2, 4) | inferred |
| 129 | 0x422e44 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xb2, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xb2, 4) | inferred |
| 130 | 0x422e44 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xb2, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xb2, 4) | inferred |
| 131 | 0x422e44 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xb2, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xb2, 4) | inferred |
| 132 | 0x422e44 | (unique, 0x100001a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x422e48 | (register, 0x4040, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x4040, 8) | (ram, 0x9b4f78, 4) | inferred |
| 134 | 0x422e50 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 135 | 0x422e50 | if ((unique, 0x2400, 1)) goto (ram, 0x422df0, 1) |  | (ram, 0x422df0, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x422e60 | (ram, 0x9b4f7d, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4f7d, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x422e64 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 138 | 0x422e64 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xc3, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xc3, 4) | inferred |
| 139 | 0x422e64 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 140 | 0x422e64 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc3, 4) | inferred |
| 141 | 0x422e64 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 142 | 0x422e64 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xc3, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xc3, 4) | inferred |
| 143 | 0x422e64 | (ram, 0x9b4f70, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000149, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (unique, 0x10000129, 8), (unique, 0x10000149, 8), (ram, 0x9b4f70, 8) | inferred |
| 144 | 0x422e64 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xc3, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xc3, 4) | inferred |
| 145 | 0x422e64 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (unique, 0x10000151, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (unique, 0x10000151, 4), (ram, 0x9b4f78, 4) | inferred |
| 146 | 0x422e64 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xc3, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xc3, 4) | inferred |
| 147 | 0x422e64 | (ram, 0x9bdbe8, 8) = phi((ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8), (ram, 0x9bdbe8, 8) | inferred |
| 148 | 0x422e64 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xc3, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xc3, 4) | inferred |
| 149 | 0x422e64 | (ram, 0x9bdbf0, 8) = phi((ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8), (ram, 0x9bdbf0, 8) | inferred |
| 150 | 0x422e90 | (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdbf0, 8)) |  | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 151 | 0x422e90 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x422e90 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xeb, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xeb, 4) | inferred |
| 153 | 0x422e90 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 154 | 0x422e90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xeb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xeb, 4) | inferred |
| 155 | 0x422e90 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 156 | 0x422e90 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xeb, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xeb, 4) | inferred |
| 157 | 0x422e90 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 158 | 0x422e90 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xeb, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xeb, 4) | inferred |
| 159 | 0x422e90 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 160 | 0x422e90 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xeb, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xeb, 4) | inferred |
| 161 | 0x422e90 | (ram, 0x9bdbe8, 8) = copy((ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8) | inferred |
| 162 | 0x422e90 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xeb, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xeb, 4) | inferred |
| 163 | 0x422e90 | (ram, 0x9bdbf0, 8) = copy((ram, 0x9bdbf0, 8)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x422d4c\n0x422d90"]
    BB1["Block 1\n0x422e58\n0x422e60"]
    BB2["Block 2\n0x422d94\n0x422d9c"]
    BB3["Block 3\n0x422da0\n0x422dc0"]
    BB4["Block 4\n0x422dc4\n0x422dd4"]
    BB5["Block 5\n0x422dd8\n0x422dec"]
    BB6["Block 6\n0x422dfc\n0x422e50"]
    BB7["Block 7\n0x422df0\n0x422df8"]
    BB8["Block 8\n0x422e64\n0x422e90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422d4c | 0x422d90 | 0 | 2 |
| 1 | 0x422e58 | 0x422e60 | 1 | 1 |
| 2 | 0x422d94 | 0x422d9c | 1 | 1 |
| 3 | 0x422da0 | 0x422dc0 | 2 | 2 |
| 4 | 0x422dc4 | 0x422dd4 | 1 | 2 |
| 5 | 0x422dd8 | 0x422dec | 1 | 1 |
| 6 | 0x422dfc | 0x422e50 | 2 | 2 |
| 7 | 0x422df0 | 0x422df8 | 1 | 1 |
| 8 | 0x422e64 | 0x422e90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x422d4c\n0x422d93"]
    BB1["Block 1\n0x422d94\n0x422d9f"]
    BB2["Block 2\n0x422da0\n0x422dc3"]
    BB3["Block 3\n0x422dc4\n0x422dd7"]
    BB4["Block 4\n0x422dd8\n0x422def"]
    BB5["Block 5\n0x422df0\n0x422dfb"]
    BB6["Block 6\n0x422dfc\n0x422e53"]
    BB7["Block 7\n0x422e54\n0x422e57"]
    BB8["Block 8\n0x422e58\n0x422e63"]
    BB9["Block 9\n0x422e64\n0x422e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422d4c | 0x422d93 | 18 |
| 1 | 0x422d94 | 0x422d9f | 3 |
| 2 | 0x422da0 | 0x422dc3 | 9 |
| 3 | 0x422dc4 | 0x422dd7 | 5 |
| 4 | 0x422dd8 | 0x422def | 6 |
| 5 | 0x422df0 | 0x422dfb | 3 |
| 6 | 0x422dfc | 0x422e53 | 22 |
| 7 | 0x422e54 | 0x422e57 | 1 |
| 8 | 0x422e58 | 0x422e63 | 3 |
| 9 | 0x422e64 | 0x422e93 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ids | OS_BillingPurchaseID * |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_BillingSubmitPurchaseIDs["OS_BillingSubmitPurchaseIDs"]
    malloc_callee["malloc"]
    OS_BillingSubmitPurchaseIDs -->|"call"| malloc_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_BillingSubmitPurchaseIDs -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_BillingSubmitPurchaseIDs --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_BillingSubmitPurchaseIDs -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_BillingSubmitPurchaseIDs --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_BillingSubmitPurchaseIDs -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_BillingSubmitPurchaseIDs -->|"call"| CallBooleanMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x422d70` | No | Yes | malloc |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422e04` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422e18` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x422e30` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422e44` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422e64` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x422e90` | No | Yes | CallBooleanMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d438` | — | — | INDIRECTION | No | Yes |
| `0x8a21d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OS_BillingSubmitPurchaseIDs | — | WRITE | Yes | Yes |
