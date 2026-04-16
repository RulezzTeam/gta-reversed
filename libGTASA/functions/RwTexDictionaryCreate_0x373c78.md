# Function: `RwTexDictionaryCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373c78` |
| **Signature** | `RwTexDictionary * RwTexDictionaryCreate(void)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x373c78` .. `0x373d0f` |

## Function Metadata

**Comment:**

batextur.cpp:1641
DWARF DIE: f2169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373c78
 * Signature: RwTexDictionary * RwTexDictionaryCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batextur.cpp:1641
   DWARF DIE: f2169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryCreate(void)

{
  RwLLLink *pRVar1;
  void *pvVar2;
  RwTexDictionary *object;
  long lVar3;
  
                    /* Unresolved local var: RwTexDictionary * dict@[???] */
  object = (RwTexDictionary *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x18));
  if (object != (RwTexDictionary *)0x0) {
    (object->object).parent = (void *)0x0;
    (object->object).type = '\x06';
    pvVar2 = RwEngineInstance;
    (object->object).subType = '\0';
    (object->object).flags = '\0';
    (object->object).privateFlags = '\0';
    lVar3 = (long)_ZL13textureModule_0;
    pRVar1 = (RwLLLink *)((long)RwEngineInstance + lVar3);
    (object->lInInstance).next = pRVar1->next;
    (object->lInInstance).prev = pRVar1;
    *(RwLLLink **)(*(long *)((long)pvVar2 + lVar3) + 8) = &object->lInInstance;
    *(RwLLLink **)((long)pvVar2 + lVar3) = &object->lInInstance;
    (object->texturesInDict).link.next = &(object->texturesInDict).link;
    (object->texturesInDict).link.prev = &(object->texturesInDict).link;
    _rwPluginRegistryInitObject(&texDictTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373c94` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373c9c` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x373c9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x373c9c` | **CAST** | `(unique, 0x1000010b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x373c9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 5 | `0x373ca4` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (unique, 0x1000001b, 8)` | Integer addition |
| 6 | `0x373ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x373ca4` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 8 | `0x373ca4` | **CAST** | `(unique, 0x1000011b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x373ca4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 10 | `0x373ca8` | **CALLIND** | `(unique, 0x1000012b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x373ca8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x373ca8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x373ca8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 14 | `0x373cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x373cb0` | **CBRANCH** | `` | `(ram, 0x373cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x373cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x373cb8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x373cb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x373cb8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x373cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x373cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x6, 1)` | Store value to memory address |
| 22 | `0x373cbc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x373cbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x373cbc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x373cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x373cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x373cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x373cbc` | **COPY** | `(unique, 0x10000103, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 36 | `0x373cc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x373cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x373cd4` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (register, 0x4048, 8)` | Integer addition |
| 39 | `0x373cd4` | **CAST** | `(unique, 0x10000133, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x373cd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 41 | `0x373cd8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 42 | `0x373cd8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x373cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4058, 8)` | Store value to memory address |
| 44 | `0x373cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 45 | `0x373cdc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x373cdc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x373cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x373cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x373cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x373cdc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x373cdc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x373cdc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x373ce0` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (register, 0x4048, 8)` | Integer addition |
| 54 | `0x373ce0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x373ce0` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 56 | `0x373ce0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 57 | `0x373ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x373ce8` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 59 | `0x373ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 60 | `0x373ce8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x373ce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x373ce8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 63 | `0x373cec` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8)` | Integer addition |
| 64 | `0x373cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 65 | `0x373cec` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x373cec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x373cec` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 68 | `0x373cec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 69 | `0x373cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000016b, 8)` | Store value to memory address |
| 70 | `0x373cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 71 | `0x373cf0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x373cf0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x373cf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x373cf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x373cf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x373cf0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x373cf0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x373cf0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x373cf0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x373cf0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x373cf0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x373cf0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x373cf8` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x373cf8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x373cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x373cf8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x373cfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x373cfc` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x373cfc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x373d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x373d0c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 92 | `0x373d0c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 46 | 273 | 227 |
| pvVar2 | (unique, 0x10000103, 8) | ? | — | 268 | 279 | 11 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 84 | 275 | 191 |
| lVar3 | (register, 0x4048, 8) | ? | — | 60 | 103 | 43 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 25

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373c78 | — |
| block_1 | BlockNode | B1 | 0x373cb4 | — |
| block_2 | BlockNode | B2 | 0x373cfc | — |
| stmt_0 | StmtNode | assignment | 0x373c94 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373c9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x373c9c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373c9c | 3 |
| expr_7 | ExprNode | (unique, 0x1000010b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373c9c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373ca4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | load | 0x373ca4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373ca4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373ca4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x373ca4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8) | — | — |
| stmt_20 | StmtNode | call | 0x373ca8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373ca8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373ca8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x373ca8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373cb0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x373cb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x373cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x373cb8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373cb8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x373cb8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x373cb8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x373cb8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x373cbc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x6, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x373cbc | 22 |
| expr_45 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x373cbc | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x373cbc | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x373cbc | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373cbc | 26 |
| expr_53 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x373cbc | 27 |
| expr_55 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x373cbc | 28 |
| expr_57 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x373cbc | 29 |
| expr_59 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373cbc | 30 |
| expr_61 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x373cbc | 31 |
| expr_63 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | store | 0x373cbc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x373cbc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x373cbc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x373cbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x373cc4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x373cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x373cd4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x373cd4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000133, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x373cd4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_82 | StmtNode | load | 0x373cd8 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x373cd8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000043, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x373cdc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | store | 0x373cdc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x373cdc | 45 |
| expr_91 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x373cdc | 46 |
| expr_93 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x373cdc | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x373cdc | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x373cdc | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x373cdc | 50 |
| expr_101 | ExprNode | (unique, 0x10000053, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x373cdc | 51 |
| expr_103 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x373cdc | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x373ce0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x373ce0 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x373ce0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000103, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x373ce0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373ce4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x373ce8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000153, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x373ce8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x373ce8 | 60 |
| expr_121 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x373ce8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x373ce8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x373cec | 63 |
| expr_127 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | store | 0x373cec | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x373cec | 65 |
| expr_131 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x68, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x373cec | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x373cec | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000103, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373cec | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000163, 8) | — | — |
| stmt_138 | StmtNode | store | 0x373cf0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_140 | StmtNode | store | 0x373cf0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373cf0 | 71 |
| expr_143 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x373cf0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x373cf0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x373cf0 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x373cf0 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x373cf0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x373cf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x373cf0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x373cf0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x373cf0 | 80 |
| expr_161 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x373cf0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x373cf0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000173, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x373cf8 | 83 |
| expr_167 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x373cf8 | 84 |
| expr_169 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x373cf8 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x373cf8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x373cfc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x373cfc | 88 |
| expr_177 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x373cfc | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | return | 0x373d0c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x373d0c | 91 |
| expr_183 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x373d0c | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373c94 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373c9c | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (const, 0x268, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x268, 8) | exact |
| 2 | 0x373c9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x373c9c | (unique, 0x1000010b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010b, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x373c9c | (unique, 0xc200, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8) | inferred |
| 5 | 0x373ca4 | (unique, 0x10000123, 8) = (unique, 0x1000011b, 8) + (unique, 0x1000001b, 8) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (unique, 0x1000001b, 8) | exact |
| 6 | 0x373ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x373ca4 | (unique, 0x1000001b, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000001b, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 8 | 0x373ca4 | (unique, 0x1000011b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000011b, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x373ca4 | (unique, 0xc200, 8) = cast((unique, 0x10000123, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8) | inferred |
| 10 | 0x373ca8 | (unique, 0x1000012b, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x373ca8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x2c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x373ca8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x373ca8 | (register, 0x4000, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4000, 8) | (unique, 0x1000012b, 8) | inferred |
| 14 | 0x373cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x373cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x373cfc, 1) |  | (ram, 0x373cfc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x373cb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x373cb8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x35, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x35, 4) | inferred |
| 18 | 0x373cb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 19 | 0x373cb8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x373cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 21 | 0x373cbc | *((unique, 0x100000cb, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x6, 1) | exact |
| 22 | 0x373cbc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x37, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x37, 4) | inferred |
| 23 | 0x373cbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 24 | 0x373cbc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x373cbc | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x373cbc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x373cbc | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x1, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8) | inferred |
| 28 | 0x373cbc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x373cbc | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x2, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x2, 8) | inferred |
| 30 | 0x373cbc | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x373cbc | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x3, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x3, 8) | inferred |
| 32 | 0x373cbc | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 33 | 0x373cbc | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 34 | 0x373cbc | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 35 | 0x373cbc | (unique, 0x10000103, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000103, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x373cc4 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 37 | 0x373cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x373cd4 | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (register, 0x4048, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (register, 0x4048, 8) | exact |
| 39 | 0x373cd4 | (unique, 0x10000133, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000133, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x373cd4 | (unique, 0x24100, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013b, 8) | inferred |
| 41 | 0x373cd8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 42 | 0x373cd8 | (unique, 0x10000043, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x373cdc | *((unique, 0x10000053, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4058, 8) | exact |
| 44 | 0x373cdc | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 45 | 0x373cdc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x52, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x52, 4) | inferred |
| 46 | 0x373cdc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x54, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x54, 4) | inferred |
| 47 | 0x373cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 48 | 0x373cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 49 | 0x373cdc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x373cdc | (unique, 0x10000053, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x373cdc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x373cdc | (unique, 0x74100, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 53 | 0x373ce0 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (register, 0x4048, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (register, 0x4048, 8) | exact |
| 54 | 0x373ce0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x373ce0 | (unique, 0x10000143, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000103, 8) | inferred |
| 56 | 0x373ce0 | (unique, 0xe300, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014b, 8) | inferred |
| 57 | 0x373ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x373ce8 | (unique, 0x10000153, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000153, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 59 | 0x373ce8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 60 | 0x373ce8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x62, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x62, 4) | inferred |
| 61 | 0x373ce8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 62 | 0x373ce8 | (unique, 0xc200, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8) | inferred |
| 63 | 0x373cec | (unique, 0x10000163, 8) = (unique, 0x1000015b, 8) + (register, 0x4048, 8) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8) | exact |
| 64 | 0x373cec | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 65 | 0x373cec | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x68, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x68, 4) | inferred |
| 66 | 0x373cec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 67 | 0x373cec | (unique, 0x1000015b, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000103, 8) | inferred |
| 68 | 0x373cec | (unique, 0xe300, 8) = cast((unique, 0x10000163, 8)) | (unique, 0xe300, 8) | (unique, 0x10000163, 8) | inferred |
| 69 | 0x373cf0 | *((unique, 0x100000a3, 8)) = (unique, 0x1000016b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000016b, 8) | exact |
| 70 | 0x373cf0 | *((unique, 0x74100, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8) | exact |
| 71 | 0x373cf0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x6c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x6c, 4) | inferred |
| 72 | 0x373cf0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x6e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x6e, 4) | inferred |
| 73 | 0x373cf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 74 | 0x373cf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 75 | 0x373cf0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x373cf0 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x373cf0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x373cf0 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x373cf0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 80 | 0x373cf0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 81 | 0x373cf0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000016b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 82 | 0x373cf0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 83 | 0x373cf8 | (ram, 0x32ece0, 8)((unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x373cf8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x72, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x72, 4) | inferred |
| 85 | 0x373cf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 86 | 0x373cf8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 87 | 0x373cfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x373cfc | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 89 | 0x373cfc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 90 | 0x373d0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x373d0c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 92 | 0x373d0c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x373c78\n0x373cb0"]
    BB1["Block 1\n0x373cb4\n0x373cf8"]
    BB2["Block 2\n0x373cfc\n0x373d0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373c78 | 0x373cb0 | 0 | 2 |
| 1 | 0x373cb4 | 0x373cf8 | 1 | 1 |
| 2 | 0x373cfc | 0x373d0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x373c78\n0x373cb3"]
    BB1["Block 1\n0x373cb4\n0x373cfb"]
    BB2["Block 2\n0x373cfc\n0x373d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373c78 | 0x373cb3 | 15 |
| 1 | 0x373cb4 | 0x373cfb | 18 |
| 2 | 0x373cfc | 0x373d0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryCreate["RwTexDictionaryCreate"]
    RwTexDictionaryCreate_caller["RwTexDictionaryCreate"]
    RwTexDictionaryCreate_caller --> RwTexDictionaryCreate
    None_callee[""]
    RwTexDictionaryCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwTexDictionaryCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x373ca8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x373cf8` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e220` | — | — | DATA | No | Yes |
| `0x31a2ec` | RwTexDictionaryCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868d88` | — | — | INDIRECTION | No | Yes |
| `0x890060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTexDictionaryCreate | — | WRITE | Yes | Yes |
