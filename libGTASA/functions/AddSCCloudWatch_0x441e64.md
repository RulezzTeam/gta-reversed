# Function: `AddSCCloudWatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441e64` |
| **Signature** | `void AddSCCloudWatch(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x441e64` .. `0x441f3b` |

## Function Metadata

**Comment:**

CloudSaves.cpp:120
DWARF DIE: 27e359
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441e64
 * Signature: void AddSCCloudWatch(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: cloudModAddWatch @ 0x31a4f0 | <EXTERNAL>
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:120
   DWARF DIE: 27e359
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AddSCCloudWatch(void)

{
  OSFileError OVar1;
  OSFile local_18;
  
                    /* Unresolved local var: bool firstTime@[???] */
  if ((AddSCCloudWatch()::firstTime & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: OSFile inFile@[???]
                       Unresolved local var: OSFileError err@[???] */
    AddSCCloudWatch()::firstTime = 1;
    OVar1 = OS_FileOpen(OSFDA_User,&local_18,"gtacloudsave.set",OSFAT_Read);
    if (OVar1 == OSFE_NoError) {
      OS_FileRead(local_18,myCloudSaves,0x182);
      OS_FileClose(local_18);
    }
                    /* Begin: inline int GetSlot(int32 i) */
    if (CGenericGameStorage::ms_Slots[6] != 0) {
      memset(myCloudSaves,0,0xc1);
    }
    if (CGenericGameStorage::ms_Slots[7] != 0) {
      memset(myCloudSaves + 1,0,0xc1);
    }
  }
  if (isWatching == false) {
    isWatching = true;
    cloudModAddWatch(cloudFilename[0]);
    cloudModAddWatch(cloudFilename[1]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441e78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x441e78` | **CBRANCH** | `` | `(ram, 0x441f00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x441e78` | **INT_AND** | `(unique, 0x10000047, 1)` | `(ram, 0x9be6eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x441e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x441e94` | **COPY** | `(ram, 0x9be6eb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x441e98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 6 | `0x441e98` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x441e98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x441e98` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x441e98` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x441e98` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x441e98` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x441e98` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x441e98` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x8393c6, 8)` | Direct copy/assignment of a value |
| 14 | `0x441e9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x441e9c` | **CBRANCH** | `` | `(ram, 0x441ebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x441eb0` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x100000...` | Direct function call |
| 17 | `0x441eb0` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x441eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x441eb0` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x441eb0` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x441eb0` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x441eb0` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x441eb0` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x441eb0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x441eb8` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8)` | Direct function call |
| 26 | `0x441eb8` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x441eb8` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x441eb8` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x441eb8` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x441eb8` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x441eb8` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (ram, 0xd994a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x441ebc` | **MULTIEQUAL** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (ram, 0xd994a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x441ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd994a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x441ec8` | **CBRANCH** | `` | `(ram, 0x441ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x441edc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000055, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 41 | `0x441edc` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x441edc` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x441edc` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x441edc` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x441edc` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x441edc` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x441edc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (ram, 0xd994a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x441ee0` | **MULTIEQUAL** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (ram, 0xd994a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x441ee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd994a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x441ee4` | **CBRANCH** | `` | `(ram, 0x441f00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x441efc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 57 | `0x441efc` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x441efc` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x441efc` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x441efc` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x441efc` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x441efc` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x441efc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x441efc` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8), (const, 0xc1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x441f00` | **MULTIEQUAL** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x441f00` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x441f00` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x441f00` | **MULTIEQUAL** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x441f00` | **MULTIEQUAL** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (ram, 0xd994a0, 4), (ram, 0xd994a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x441f00` | **MULTIEQUAL** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (ram, 0xd994a4, 4), (ram, 0xd994a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x441f0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be6ea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x441f0c` | **CBRANCH** | `` | `(ram, 0x441f30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x441f1c` | **COPY** | `(ram, 0x9be6ea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x441f24` | **CALL** | `` | `(ram, 0x31a4f0, 8), (ram, 0x95ddd0, 8)` | Direct function call |
| 75 | `0x441f24` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x441f24` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x441f24` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x441f24` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x441f24` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x441f24` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x441f2c` | **CALL** | `` | `(ram, 0x31a4f0, 8), (ram, 0x95ddd8, 8)` | Direct function call |
| 82 | `0x441f2c` | **INDIRECT** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x441f2c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x441f2c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x441f2c` | **INDIRECT** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x441f2c` | **INDIRECT** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x441f2c` | **INDIRECT** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x441f30` | **MULTIEQUAL** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x441f30` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x441f30` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x441f30` | **MULTIEQUAL** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x441f30` | **MULTIEQUAL** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4), (ram, 0xd994a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x441f30` | **MULTIEQUAL** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4), (ram, 0xd994a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x441f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x441f38` | **COPY** | `(ram, 0x9be6eb, 1)` | `(ram, 0x9be6eb, 1)` | Direct copy/assignment of a value |
| 96 | `0x441f38` | **COPY** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8)` | Direct copy/assignment of a value |
| 97 | `0x441f38` | **COPY** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8)` | Direct copy/assignment of a value |
| 98 | `0x441f38` | **COPY** | `(ram, 0x9be6ea, 1)` | `(ram, 0x9be6ea, 1)` | Direct copy/assignment of a value |
| 99 | `0x441f38` | **COPY** | `(ram, 0xd994a0, 4)` | `(ram, 0xd994a0, 4)` | Direct copy/assignment of a value |
| 100 | `0x441f38` | **COPY** | `(ram, 0xd994a4, 4)` | `(ram, 0xd994a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 354 | 354 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 58 | 355 | 297 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 62 | 355 | 293 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441e64 | — |
| block_1 | BlockNode | B1 | 0x441e7c | — |
| block_2 | BlockNode | B2 | 0x441ea0 | — |
| block_3 | BlockNode | B3 | 0x441ebc | — |
| block_4 | BlockNode | B4 | 0x441ecc | — |
| block_5 | BlockNode | B5 | 0x441ee0 | — |
| block_6 | BlockNode | B6 | 0x441ee8 | — |
| block_7 | BlockNode | B7 | 0x441f00 | — |
| block_8 | BlockNode | B8 | 0x441f10 | — |
| block_9 | BlockNode | B9 | 0x441f30 | — |
| stmt_0 | StmtNode | assignment | 0x441e78 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000047, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x441e78 | 1 |
| expr_3 | ExprNode | None (ram, 0x441f00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x441e78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 1) (ram, 0x9be6eb, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x441e8c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x441e94 | 4 |
| expr_9 | ExprNode | (ram, 0x9be6eb, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x441e98 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x441e98 | 6 |
| expr_13 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x441e98 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441e98 | 8 |
| expr_17 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x441e98 | 9 |
| expr_19 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x441e98 | 10 |
| expr_21 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x441e98 | 11 |
| expr_23 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x441e98 | 12 |
| expr_25 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x441e98 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (const, 0x8393c6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x441e9c | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x441e9c | 15 |
| expr_31 | ExprNode | None (ram, 0x441ebc, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | call | 0x441eb0 | 16 |
| expr_33 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x1000005d,... | — | — |
| stmt_34 | StmtNode | assignment | 0x441eb0 | 17 |
| expr_35 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x441eb0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x441eb0 | 19 |
| expr_39 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x441eb0 | 20 |
| expr_41 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x441eb0 | 21 |
| expr_43 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x441eb0 | 22 |
| expr_45 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x441eb0 | 23 |
| expr_47 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x441eb0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_50 | StmtNode | call | 0x441eb8 | 25 |
| expr_51 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x441eb8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x441eb8 | 27 |
| expr_55 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x441eb8 | 28 |
| expr_57 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x441eb8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x441eb8 | 30 |
| expr_61 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x441eb8 | 31 |
| expr_63 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x441ebc | 32 |
| expr_65 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x441ebc | 33 |
| expr_67 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x441ebc | 34 |
| expr_69 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x441ebc | 35 |
| expr_71 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x441ebc | 36 |
| expr_73 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x441ebc | 37 |
| expr_75 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x441ec8 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd994a0, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x441ec8 | 39 |
| expr_79 | ExprNode | None (ram, 0x441ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x441edc | 40 |
| expr_81 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000055, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x441edc | 41 |
| expr_83 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x441edc | 42 |
| expr_85 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x441edc | 43 |
| expr_87 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x441edc | 44 |
| expr_89 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x441edc | 45 |
| expr_91 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x441edc | 46 |
| expr_93 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x441edc | 47 |
| expr_95 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x441ee0 | 48 |
| expr_97 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x441ee0 | 49 |
| expr_99 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x441ee0 | 50 |
| expr_101 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x441ee0 | 51 |
| expr_103 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x441ee0 | 52 |
| expr_105 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x441ee0 | 53 |
| expr_107 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x441ee4 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xd994a4, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x441ee4 | 55 |
| expr_111 | ExprNode | None (ram, 0x441f00, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x441efc | 56 |
| expr_113 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x441efc | 57 |
| expr_115 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x441efc | 58 |
| expr_117 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x441efc | 59 |
| expr_119 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x441efc | 60 |
| expr_121 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x441efc | 61 |
| expr_123 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x441efc | 62 |
| expr_125 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x441efc | 63 |
| expr_127 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x441efc | 64 |
| expr_129 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_130 | StmtNode | assignment | 0x441f00 | 65 |
| expr_131 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x441f00 | 66 |
| expr_133 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x441f00 | 67 |
| expr_135 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x441f00 | 68 |
| expr_137 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x441f00 | 69 |
| expr_139 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x441f00 | 70 |
| expr_141 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x441f0c | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be6ea, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x441f0c | 72 |
| expr_145 | ExprNode | None (ram, 0x441f30, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x441f1c | 73 |
| expr_147 | ExprNode | (ram, 0x9be6ea, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x441f24 | 74 |
| expr_149 | ExprNode | None (ram, 0x31a4f0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x441f24 | 75 |
| expr_151 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x441f24 | 76 |
| expr_153 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x75, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x441f24 | 77 |
| expr_155 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x441f24 | 78 |
| expr_157 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x75, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x441f24 | 79 |
| expr_159 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x75, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x441f24 | 80 |
| expr_161 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x75, 4) | — | — |
| stmt_162 | StmtNode | call | 0x441f2c | 81 |
| expr_163 | ExprNode | None (ram, 0x31a4f0, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x441f2c | 82 |
| expr_165 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x441f2c | 83 |
| expr_167 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x79, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x441f2c | 84 |
| expr_169 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x79, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x441f2c | 85 |
| expr_171 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (const, 0x79, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x441f2c | 86 |
| expr_173 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (const, 0x79, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x441f2c | 87 |
| expr_175 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (const, 0x79, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x441f30 | 88 |
| expr_177 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x441f30 | 89 |
| expr_179 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x441f30 | 90 |
| expr_181 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x441f30 | 91 |
| expr_183 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x441f30 | 92 |
| expr_185 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x441f30 | 93 |
| expr_187 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | — | — |
| stmt_188 | StmtNode | return | 0x441f38 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x441f38 | 95 |
| expr_191 | ExprNode | (ram, 0x9be6eb, 1) (ram, 0x9be6eb, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x441f38 | 96 |
| expr_193 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x441f38 | 97 |
| expr_195 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x441f38 | 98 |
| expr_197 | ExprNode | (ram, 0x9be6ea, 1) (ram, 0x9be6ea, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x441f38 | 99 |
| expr_199 | ExprNode | (ram, 0xd994a0, 4) (ram, 0xd994a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x441f38 | 100 |
| expr_201 | ExprNode | (ram, 0xd994a4, 4) (ram, 0xd994a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441e78 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000047, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000047, 1), (const, 0x0, 1) | inferred |
| 1 | 0x441e78 | if ((unique, 0x30c00, 1)) goto (ram, 0x441f00, 1) |  | (ram, 0x441f00, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x441e78 | (unique, 0x10000047, 1) = int_and((ram, 0x9be6eb, 1), (const, 0x1, 1)) | (unique, 0x10000047, 1) | (ram, 0x9be6eb, 1), (const, 0x1, 1) | inferred |
| 3 | 0x441e8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 4 | 0x441e94 | (ram, 0x9be6eb, 1) = copy((const, 0x1, 1)) | (ram, 0x9be6eb, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x441e98 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x1000004d, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 6 | 0x441e98 | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x30, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x30, 4) | inferred |
| 7 | 0x441e98 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x30, 4) | inferred |
| 8 | 0x441e98 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x30, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x30, 4) | inferred |
| 9 | 0x441e98 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x30, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x30, 4) | inferred |
| 10 | 0x441e98 | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x30, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x30, 4) | inferred |
| 11 | 0x441e98 | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x30, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x30, 4) | inferred |
| 12 | 0x441e98 | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x30, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x30, 4) | inferred |
| 13 | 0x441e98 | (unique, 0x1000004d, 8) = copy((const, 0x8393c6, 8)) | (unique, 0x1000004d, 8) | (const, 0x8393c6, 8) | inferred |
| 14 | 0x441e9c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x441e9c | if ((unique, 0x31300, 1)) goto (ram, 0x441ebc, 1) |  | (ram, 0x441ebc, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x441eb0 | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffe8, 8), (unique, 0x1000005d, 8), (const, 0x182, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x1000... | inferred |
| 17 | 0x441eb0 | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x3a, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x3a, 4) | inferred |
| 18 | 0x441eb0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x441eb0 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x3a, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x3a, 4) | inferred |
| 20 | 0x441eb0 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x3a, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x441eb0 | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x3a, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x3a, 4) | inferred |
| 22 | 0x441eb0 | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x3a, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x441eb0 | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x3a, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x441eb0 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 25 | 0x441eb8 | (ram, 0x329050, 8)((stack, 0xffffffffffffffe8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 26 | 0x441eb8 | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x3e, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x3e, 4) | inferred |
| 27 | 0x441eb8 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x3e, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x441eb8 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x3e, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x441eb8 | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x3e, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x3e, 4) | inferred |
| 30 | 0x441eb8 | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x3e, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x3e, 4) | inferred |
| 31 | 0x441eb8 | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x3e, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x441ebc | (ram, 0x9be6eb, 1) = phi((ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | inferred |
| 33 | 0x441ebc | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 34 | 0x441ebc | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 35 | 0x441ebc | (ram, 0x9be6ea, 1) = phi((ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | inferred |
| 36 | 0x441ebc | (ram, 0xd994a0, 4) = phi((ram, 0xd994a0, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | inferred |
| 37 | 0x441ebc | (ram, 0xd994a4, 4) = phi((ram, 0xd994a4, 4), (ram, 0xd994a4, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | inferred |
| 38 | 0x441ec8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd994a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd994a0, 4), (const, 0x0, 4) | inferred |
| 39 | 0x441ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x441ee0, 1) |  | (ram, 0x441ee0, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x441edc | (ram, 0x31fff0, 8)((unique, 0x10000055, 8), (const, 0x0, 4), (const, 0xc1, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000055, 8), (const, 0x0, 4), (cons... | inferred |
| 41 | 0x441edc | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x4e, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x4e, 4) | inferred |
| 42 | 0x441edc | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x4e, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x4e, 4) | inferred |
| 43 | 0x441edc | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x4e, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x4e, 4) | inferred |
| 44 | 0x441edc | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x4e, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x4e, 4) | inferred |
| 45 | 0x441edc | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x4e, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x441edc | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x4e, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x4e, 4) | inferred |
| 47 | 0x441edc | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 48 | 0x441ee0 | (ram, 0x9be6eb, 1) = phi((ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | inferred |
| 49 | 0x441ee0 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 50 | 0x441ee0 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 51 | 0x441ee0 | (ram, 0x9be6ea, 1) = phi((ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | inferred |
| 52 | 0x441ee0 | (ram, 0xd994a0, 4) = phi((ram, 0xd994a0, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | inferred |
| 53 | 0x441ee0 | (ram, 0xd994a4, 4) = phi((ram, 0xd994a4, 4), (ram, 0xd994a4, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | inferred |
| 54 | 0x441ee4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd994a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd994a4, 4), (const, 0x0, 4) | inferred |
| 55 | 0x441ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x441f00, 1) |  | (ram, 0x441f00, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x441efc | (ram, 0x31fff0, 8)((unique, 0x1000006d, 8), (const, 0x0, 4), (const, 0xc1, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (cons... | inferred |
| 57 | 0x441efc | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x62, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x62, 4) | inferred |
| 58 | 0x441efc | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x62, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x62, 4) | inferred |
| 59 | 0x441efc | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x62, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x62, 4) | inferred |
| 60 | 0x441efc | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x62, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x62, 4) | inferred |
| 61 | 0x441efc | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x62, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x62, 4) | inferred |
| 62 | 0x441efc | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x62, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x62, 4) | inferred |
| 63 | 0x441efc | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 64 | 0x441efc | (unique, 0x1000006d, 8) = ptradd((unique, 0x10000065, 8), (const, 0x1, 8), (const, 0xc1, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0xc1, 8) | inferred |
| 65 | 0x441f00 | (ram, 0x9be6eb, 1) = phi((ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | inferred |
| 66 | 0x441f00 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 67 | 0x441f00 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 68 | 0x441f00 | (ram, 0x9be6ea, 1) = phi((ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | inferred |
| 69 | 0x441f00 | (ram, 0xd994a0, 4) = phi((ram, 0xd994a0, 4), (ram, 0xd994a0, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | inferred |
| 70 | 0x441f00 | (ram, 0xd994a4, 4) = phi((ram, 0xd994a4, 4), (ram, 0xd994a4, 4), (ram, 0xd994a4, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | inferred |
| 71 | 0x441f0c | (unique, 0x31300, 1) = int_equal((ram, 0x9be6ea, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be6ea, 1), (const, 0x0, 1) | inferred |
| 72 | 0x441f0c | if ((unique, 0x31300, 1)) goto (ram, 0x441f30, 1) |  | (ram, 0x441f30, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x441f1c | (ram, 0x9be6ea, 1) = copy((const, 0x1, 1)) | (ram, 0x9be6ea, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x441f24 | (ram, 0x31a4f0, 8)((ram, 0x95ddd0, 8)) |  | (ram, 0x31a4f0, 8), (ram, 0x95ddd0, 8) | inferred |
| 75 | 0x441f24 | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x75, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x75, 4) | inferred |
| 76 | 0x441f24 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x75, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x75, 4) | inferred |
| 77 | 0x441f24 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x75, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x75, 4) | inferred |
| 78 | 0x441f24 | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x75, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x75, 4) | inferred |
| 79 | 0x441f24 | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x75, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x75, 4) | inferred |
| 80 | 0x441f24 | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x75, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x75, 4) | inferred |
| 81 | 0x441f2c | (ram, 0x31a4f0, 8)((ram, 0x95ddd8, 8)) |  | (ram, 0x31a4f0, 8), (ram, 0x95ddd8, 8) | inferred |
| 82 | 0x441f2c | (ram, 0x9be6eb, 1) = indirect((ram, 0x9be6eb, 1), (const, 0x79, 4)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (const, 0x79, 4) | inferred |
| 83 | 0x441f2c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x79, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x79, 4) | inferred |
| 84 | 0x441f2c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x79, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x79, 4) | inferred |
| 85 | 0x441f2c | (ram, 0x9be6ea, 1) = indirect((ram, 0x9be6ea, 1), (const, 0x79, 4)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (const, 0x79, 4) | inferred |
| 86 | 0x441f2c | (ram, 0xd994a0, 4) = indirect((ram, 0xd994a0, 4), (const, 0x79, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (const, 0x79, 4) | inferred |
| 87 | 0x441f2c | (ram, 0xd994a4, 4) = indirect((ram, 0xd994a4, 4), (const, 0x79, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (const, 0x79, 4) | inferred |
| 88 | 0x441f30 | (ram, 0x9be6eb, 1) = phi((ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1), (ram, 0x9be6eb, 1) | inferred |
| 89 | 0x441f30 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 90 | 0x441f30 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 91 | 0x441f30 | (ram, 0x9be6ea, 1) = phi((ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1), (ram, 0x9be6ea, 1) | inferred |
| 92 | 0x441f30 | (ram, 0xd994a0, 4) = phi((ram, 0xd994a0, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4), (ram, 0xd994a0, 4) | inferred |
| 93 | 0x441f30 | (ram, 0xd994a4, 4) = phi((ram, 0xd994a4, 4), (ram, 0xd994a4, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4), (ram, 0xd994a4, 4) | inferred |
| 94 | 0x441f38 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x441f38 | (ram, 0x9be6eb, 1) = copy((ram, 0x9be6eb, 1)) | (ram, 0x9be6eb, 1) | (ram, 0x9be6eb, 1) | inferred |
| 96 | 0x441f38 | (ram, 0x95ddd0, 8) = copy((ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8) | inferred |
| 97 | 0x441f38 | (ram, 0x95ddd8, 8) = copy((ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8) | inferred |
| 98 | 0x441f38 | (ram, 0x9be6ea, 1) = copy((ram, 0x9be6ea, 1)) | (ram, 0x9be6ea, 1) | (ram, 0x9be6ea, 1) | inferred |
| 99 | 0x441f38 | (ram, 0xd994a0, 4) = copy((ram, 0xd994a0, 4)) | (ram, 0xd994a0, 4) | (ram, 0xd994a0, 4) | inferred |
| 100 | 0x441f38 | (ram, 0xd994a4, 4) = copy((ram, 0xd994a4, 4)) | (ram, 0xd994a4, 4) | (ram, 0xd994a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x441e64\n0x441e78"]
    BB1["Block 1\n0x441e7c\n0x441e9c"]
    BB2["Block 2\n0x441ea0\n0x441eb8"]
    BB3["Block 3\n0x441ebc\n0x441ec8"]
    BB4["Block 4\n0x441ecc\n0x441edc"]
    BB5["Block 5\n0x441ee0\n0x441ee4"]
    BB6["Block 6\n0x441ee8\n0x441efc"]
    BB7["Block 7\n0x441f00\n0x441f0c"]
    BB8["Block 8\n0x441f10\n0x441f2c"]
    BB9["Block 9\n0x441f30\n0x441f38"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441e64 | 0x441e78 | 0 | 2 |
| 1 | 0x441e7c | 0x441e9c | 1 | 2 |
| 2 | 0x441ea0 | 0x441eb8 | 1 | 1 |
| 3 | 0x441ebc | 0x441ec8 | 2 | 2 |
| 4 | 0x441ecc | 0x441edc | 1 | 1 |
| 5 | 0x441ee0 | 0x441ee4 | 2 | 2 |
| 6 | 0x441ee8 | 0x441efc | 1 | 1 |
| 7 | 0x441f00 | 0x441f0c | 3 | 2 |
| 8 | 0x441f10 | 0x441f2c | 1 | 1 |
| 9 | 0x441f30 | 0x441f38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x441e64\n0x441e7b"]
    BB1["Block 1\n0x441e7c\n0x441e9f"]
    BB2["Block 2\n0x441ea0\n0x441ebb"]
    BB3["Block 3\n0x441ebc\n0x441ecb"]
    BB4["Block 4\n0x441ecc\n0x441edf"]
    BB5["Block 5\n0x441ee0\n0x441ee7"]
    BB6["Block 6\n0x441ee8\n0x441eff"]
    BB7["Block 7\n0x441f00\n0x441f0f"]
    BB8["Block 8\n0x441f10\n0x441f2f"]
    BB9["Block 9\n0x441f30\n0x441f3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441e64 | 0x441e7b | 6 |
| 1 | 0x441e7c | 0x441e9f | 9 |
| 2 | 0x441ea0 | 0x441ebb | 7 |
| 3 | 0x441ebc | 0x441ecb | 4 |
| 4 | 0x441ecc | 0x441edf | 5 |
| 5 | 0x441ee0 | 0x441ee7 | 2 |
| 6 | 0x441ee8 | 0x441eff | 6 |
| 7 | 0x441f00 | 0x441f0f | 4 |
| 8 | 0x441f10 | 0x441f2f | 8 |
| 9 | 0x441f30 | 0x441f3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31a4f0, 8) |
| call_arg | callee: (ram, 0x31a4f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSCCloudWatch["AddSCCloudWatch"]
    OS_FileOpen_callee["OS_FileOpen"]
    AddSCCloudWatch -->|"call"| OS_FileOpen_callee
    OS_FileRead_callee["OS_FileRead"]
    AddSCCloudWatch -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    AddSCCloudWatch -->|"call"| OS_FileClose_callee
    memset_callee["memset"]
    AddSCCloudWatch -->|"call"| memset_callee
    memset_callee["memset"]
    AddSCCloudWatch -->|"call"| memset_callee
    cloudModAddWatch_callee["cloudModAddWatch"]
    AddSCCloudWatch -->|"call"| cloudModAddWatch_callee
    cloudModAddWatch_callee["cloudModAddWatch"]
    AddSCCloudWatch -->|"call"| cloudModAddWatch_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x441e98` | No | Yes | OS_FileOpen |
| `OS_FileRead` | `—` | `0x32dff0` | `0x441eb0` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x441eb8` | No | Yes | OS_FileClose |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x441edc` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x441efc` | No | Yes | memset |
| `cloudModAddWatch` | `<EXTERNAL>` | `0x31a4f0` | `0x441f24` | No | Yes | cloudModAddWatch |
| `cloudModAddWatch` | `<EXTERNAL>` | `0x31a4f0` | `0x441f2c` | No | Yes | cloudModAddWatch |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e2b0` | — | — | INDIRECTION | No | Yes |
| `0x8a5d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AddSCCloudWatch | — | WRITE | Yes | Yes |
