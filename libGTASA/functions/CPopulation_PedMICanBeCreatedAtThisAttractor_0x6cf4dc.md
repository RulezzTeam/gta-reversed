# Function: `PedMICanBeCreatedAtThisAttractor`

> **Qualified Name:** `CPopulation::PedMICanBeCreatedAtThisAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf4dc` |
| **Signature** | `bool PedMICanBeCreatedAtThisAttractor(Int32 MI, char * pBrain)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6cf4dc` .. `0x6cf687` |

## Function Metadata

**Comment:**

Population.cpp:2293
DWARF DIE: e45038
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf4dc
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool PedMICanBeCreatedAtThisAttractor(Int32 MI, char * pBrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:2293
   DWARF DIE: e45038
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopulation::PedMICanBeCreatedAtThisAttractor(Int32 MI,char *pBrain)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
                    /* Unresolved local var: ePedType PedType@[???] */
  if (pBrain == (char *)0x0) {
switchD_006cf620_caseD_1c:
    bVar2 = true;
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    iVar1 = *(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName;
    iVar3 = strcasecmp(pBrain,"COPSIT");
    if (((iVar3 == 0) || (iVar3 = strcasecmp(pBrain,"COPLOOK"), iVar3 == 0)) ||
       (iVar3 = strcasecmp(pBrain,"BROWSE"), iVar3 == 0)) {
      return iVar1 == 6;
    }
    if (iVar1 != 6) {
      iVar3 = strcasecmp(pBrain,"DANCER");
      if (iVar3 == 0) {
        bVar2 = true;
        switch(MI) {
        case 0xc:
        case 0x14:
        case 0x16:
        case 0x28:
        case 0x2e:
        case 0x38:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x5b:
        case 0x5d:
        case 0x62:
        case 0x65:
          goto switchD_006cf620_caseD_1b;
        }
      }
      else {
        iVar3 = strcasecmp(pBrain,"BARGUY");
        if (((iVar3 == 0) || (iVar3 = strcasecmp(pBrain,"PEDROUL"), iVar3 == 0)) ||
           ((iVar3 = strcasecmp(pBrain,"PEDCARD"), iVar3 == 0 ||
            (iVar3 = strcasecmp(pBrain,"PEDSLOT"), iVar3 == 0)))) {
          bVar2 = false;
          switch(MI) {
          case 0x1b:
          case 0x23:
          case 0x32:
          case 0x45:
          case 0x47:
          case 0x48:
          case 0x49:
          case 0x4d:
          case 0x86:
          case 0x87:
          case 0x88:
          case 0x89:
          case 0x8e:
          case 0x99:
          case 0xaa:
          case 0xda:
          case 0xe1:
          case 0xe2:
          case 0xe5:
          case 0xe6:
          case 0xe8:
          case 0xe9:
          case 0xec:
          case 0xef:
            goto switchD_006cf620_caseD_1b;
          }
          goto switchD_006cf620_caseD_1c;
        }
        iVar3 = strcasecmp(pBrain,"STRIPW");
        if (iVar3 != 0) {
          iVar3 = strcasecmp(pBrain,"STRIPM");
          return iVar1 != 5 || iVar3 != 0;
        }
        if ((MI - 0xf4U < 0xe) && ((1 << (ulong)(MI - 0xf4U & 0x1f) & 0x3005U) != 0)) {
          return true;
        }
        if (MI == 0x57) {
          return true;
        }
      }
    }
    bVar2 = false;
  }
switchD_006cf620_caseD_1b:
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf4f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6cf4f4` | **CBRANCH** | `` | `(ram, 0x6cf624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6cf50c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6cf50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x6cf50c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6cf50c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cf510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 7 | `0x6cf510` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6cf510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6cf510` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x6cf514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 11 | `0x6cf514` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x85e6f4, 8)` | Direct copy/assignment of a value |
| 12 | `0x6cf518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x6cf518` | **CBRANCH** | `` | `(ram, 0x6cf554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6cf528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x10000094, 8)` | Direct function call |
| 15 | `0x6cf528` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x85e6fb, 8)` | Direct copy/assignment of a value |
| 16 | `0x6cf52c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6cf52c` | **CBRANCH** | `` | `(ram, 0x6cf554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6cf53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 19 | `0x6cf53c` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x85e703, 8)` | Direct copy/assignment of a value |
| 20 | `0x6cf540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x6cf540` | **CBRANCH** | `` | `(ram, 0x6cf554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6cf544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6cf548` | **CBRANCH** | `` | `(ram, 0x6cf560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6cf54c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6cf550` | **BRANCH** | `` | `(ram, 0x6cf628, 1)` | Unconditional jump to target address |
| 26 | `0x6cf554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 27 | `0x6cf56c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 28 | `0x6cf56c` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x85e70a, 8)` | Direct copy/assignment of a value |
| 29 | `0x6cf570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x6cf570` | **CBRANCH** | `` | `(ram, 0x6cf638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6cf580` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 32 | `0x6cf580` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x85e711, 8)` | Direct copy/assignment of a value |
| 33 | `0x6cf584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x6cf584` | **CBRANCH** | `` | `(ram, 0x6cf600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6cf594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 36 | `0x6cf594` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x85e718, 8)` | Direct copy/assignment of a value |
| 37 | `0x6cf598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x6cf598` | **CBRANCH** | `` | `(ram, 0x6cf600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6cf5a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 40 | `0x6cf5a8` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x85e720, 8)` | Direct copy/assignment of a value |
| 41 | `0x6cf5ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x6cf5ac` | **CBRANCH** | `` | `(ram, 0x6cf600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6cf5bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 44 | `0x6cf5bc` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x85e728, 8)` | Direct copy/assignment of a value |
| 45 | `0x6cf5c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x6cf5c0` | **CBRANCH** | `` | `(ram, 0x6cf600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cf5d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 48 | `0x6cf5d0` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x85e730, 8)` | Direct copy/assignment of a value |
| 49 | `0x6cf5d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6cf5d4` | **CBRANCH** | `` | `(ram, 0x6cf65c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6cf5e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 52 | `0x6cf5e4` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x85e737, 8)` | Direct copy/assignment of a value |
| 53 | `0x6cf5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6cf5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 55 | `0x6cf5f8` | **BOOL_OR** | `(unique, 0x10000086, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 56 | `0x6cf618` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x6cf620` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x6cf624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x6cf628` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6cf634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x6cf634` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 62 | `0x6cf634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x6cf634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6cf634` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 65 | `0x6cf634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x6cf634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x6cf634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x6cf634` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000086, 1)` | Direct copy/assignment of a value |
| 69 | `0x6cf634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x6cf650` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x6cf658` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 72 | `0x6cf65c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer subtraction |
| 73 | `0x6cf668` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 74 | `0x6cf668` | **CBRANCH** | `` | `(ram, 0x6cf67c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6cf66c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 76 | `0x6cf66c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6cf66c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 78 | `0x6cf674` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x3005, 4)` | Bitwise AND |
| 79 | `0x6cf678` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x6cf678` | **CBRANCH** | `` | `(ram, 0x6cf628, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6cf67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x57, 4)` | Integer equality comparison (==) |
| 82 | `0x6cf680` | **CBRANCH** | `` | `(ram, 0x6cf54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBrain | (register, 0x4008, 8) | ? | — | 24 | 196 | 172 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 44 | 347 | 303 |
| bVar2 | (register, 0x4000, 1) | ? | — | 601 | 869 | 268 |
| bVar2 | (register, 0x4000, 1) | ? | — | 869 | 875 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 869 | 872 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 869 | 871 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 869 | 870 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 73 | 74 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 131 | 132 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 170 | 171 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 196 | 202 | 6 |
| MI | (register, 0x4000, 4) | ? | — | 38 | 341 | 303 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBrain | char * | 1 |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x6cf628 | COPY@0x6cf634 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf4dc | — |
| block_1 | BlockNode | B1 | 0x6cf4f8 | — |
| block_2 | BlockNode | B2 | 0x6cf51c | — |
| block_3 | BlockNode | B3 | 0x6cf530 | — |
| block_4 | BlockNode | B4 | 0x6cf554 | — |
| block_5 | BlockNode | B5 | 0x6cf544 | — |
| block_6 | BlockNode | B6 | 0x6cf560 | — |
| block_7 | BlockNode | B7 | 0x6cf638 | — |
| block_8 | BlockNode | B8 | 0x6cf574 | — |
| block_9 | BlockNode | B9 | 0x6cf588 | — |
| block_10 | BlockNode | B10 | 0x6cf59c | — |
| block_11 | BlockNode | B11 | 0x6cf5b0 | — |
| block_12 | BlockNode | B12 | 0x6cf600 | — |
| block_13 | BlockNode | B13 | 0x6cf624 | — |
| block_14 | BlockNode | B14 | 0x6cf5c4 | — |
| block_15 | BlockNode | B15 | 0x6cf5d8 | — |
| block_16 | BlockNode | B16 | 0x6cf65c | — |
| block_17 | BlockNode | B17 | 0x6cf66c | — |
| block_18 | BlockNode | B18 | 0x6cf628 | — |
| block_19 | BlockNode | B19 | 0x6cf67c | — |
| block_20 | BlockNode | B20 | 0x6cf628 | — |
| block_21 | BlockNode | B21 | 0x6cf54c | — |
| block_22 | BlockNode | B22 | 0x6cf628 | — |
| stmt_0 | StmtNode | assignment | 0x6cf4f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6cf4f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6cf624, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cf50c | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6cf50c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cf50c | 4 |
| expr_9 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cf50c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | load | 0x6cf510 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cf510 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cf510 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cf510 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6cf514 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x6cf514 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008c, 8) (const, 0x85e6f4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cf518 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6cf518 | 13 |
| expr_27 | ExprNode | None (ram, 0x6cf554, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6cf528 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x6cf528 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (const, 0x85e6fb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cf52c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6cf52c | 17 |
| expr_35 | ExprNode | None (ram, 0x6cf554, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6cf53c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x6cf53c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 8) (const, 0x85e703, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cf540 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6cf540 | 21 |
| expr_43 | ExprNode | None (ram, 0x6cf554, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cf544 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6cf548 | 23 |
| expr_47 | ExprNode | None (ram, 0x6cf560, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cf54c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6cf550 | 25 |
| expr_51 | ExprNode | None (ram, 0x6cf628, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cf554 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6cf56c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x6cf56c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (const, 0x85e70a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cf570 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6cf570 | 30 |
| expr_61 | ExprNode | None (ram, 0x6cf638, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6cf580 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x6cf580 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (const, 0x85e711, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cf584 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6cf584 | 34 |
| expr_69 | ExprNode | None (ram, 0x6cf600, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6cf594 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x6cf594 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b4, 8) (const, 0x85e718, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cf598 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6cf598 | 38 |
| expr_77 | ExprNode | None (ram, 0x6cf600, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6cf5a8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x6cf5a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bc, 8) (const, 0x85e720, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cf5ac | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6cf5ac | 42 |
| expr_85 | ExprNode | None (ram, 0x6cf600, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x6cf5bc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x6cf5bc | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (const, 0x85e728, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cf5c0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6cf5c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cf600, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6cf5d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x6cf5d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (const, 0x85e730, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cf5d4 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6cf5d4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6cf65c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6cf5e4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x6cf5e4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 8) (const, 0x85e737, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cf5e8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cf5f0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cf5f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000086, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cf618 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6cf620 | 57 |
| expr_115 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cf624 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cf628 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_120 | StmtNode | return | 0x6cf634 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cf634 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cf634 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6cf634 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cf634 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | return | 0x6cf634 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cf634 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6cf634 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cf634 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (unique, 0x10000086, 1) | — | — |
| stmt_138 | StmtNode | return | 0x6cf634 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cf650 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6cf658 | 71 |
| expr_143 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cf65c | 72 |
| expr_145 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cf668 | 73 |
| expr_147 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6cf668 | 74 |
| expr_149 | ExprNode | None (ram, 0x6cf67c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cf66c | 75 |
| expr_151 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cf66c | 76 |
| expr_153 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cf66c | 77 |
| expr_155 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cf674 | 78 |
| expr_157 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x3005, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cf678 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6cf678 | 80 |
| expr_161 | ExprNode | None (ram, 0x6cf628, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cf67c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6cf680 | 82 |
| expr_165 | ExprNode | None (ram, 0x6cf54c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf4f4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6cf4f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6cf624, 1) |  | (ram, 0x6cf624, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6cf50c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x6cf50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x6cf50c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x6cf50c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6cf510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 7 | 0x6cf510 | (unique, 0x100000ec, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 8 | 0x6cf510 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0xc, 8) | inferred |
| 9 | 0x6cf510 | (unique, 0x100000fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x6cf514 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1000008c, 8) | inferred |
| 11 | 0x6cf514 | (unique, 0x1000008c, 8) = copy((const, 0x85e6f4, 8)) | (unique, 0x1000008c, 8) | (const, 0x85e6f4, 8) | inferred |
| 12 | 0x6cf518 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6cf518 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf554, 1) |  | (ram, 0x6cf554, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6cf528 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x10000094, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x10000094, 8) | inferred |
| 15 | 0x6cf528 | (unique, 0x10000094, 8) = copy((const, 0x85e6fb, 8)) | (unique, 0x10000094, 8) | (const, 0x85e6fb, 8) | inferred |
| 16 | 0x6cf52c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6cf52c | if ((unique, 0x31500, 1)) goto (ram, 0x6cf554, 1) |  | (ram, 0x6cf554, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x6cf53c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x1000009c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1000009c, 8) | inferred |
| 19 | 0x6cf53c | (unique, 0x1000009c, 8) = copy((const, 0x85e703, 8)) | (unique, 0x1000009c, 8) | (const, 0x85e703, 8) | inferred |
| 20 | 0x6cf540 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6cf540 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf554, 1) |  | (ram, 0x6cf554, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6cf544 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 23 | 0x6cf548 | if ((register, 0x108, 1)) goto (ram, 0x6cf560, 1) |  | (ram, 0x6cf560, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6cf54c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6cf550 | branch((ram, 0x6cf628, 1)) |  | (ram, 0x6cf628, 1) | inferred |
| 26 | 0x6cf554 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 27 | 0x6cf56c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000a4, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000a4, 8) | inferred |
| 28 | 0x6cf56c | (unique, 0x100000a4, 8) = copy((const, 0x85e70a, 8)) | (unique, 0x100000a4, 8) | (const, 0x85e70a, 8) | inferred |
| 29 | 0x6cf570 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x6cf570 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf638, 1) |  | (ram, 0x6cf638, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x6cf580 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000ac, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000ac, 8) | inferred |
| 32 | 0x6cf580 | (unique, 0x100000ac, 8) = copy((const, 0x85e711, 8)) | (unique, 0x100000ac, 8) | (const, 0x85e711, 8) | inferred |
| 33 | 0x6cf584 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6cf584 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf600, 1) |  | (ram, 0x6cf600, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x6cf594 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000b4, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000b4, 8) | inferred |
| 36 | 0x6cf594 | (unique, 0x100000b4, 8) = copy((const, 0x85e718, 8)) | (unique, 0x100000b4, 8) | (const, 0x85e718, 8) | inferred |
| 37 | 0x6cf598 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x6cf598 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf600, 1) |  | (ram, 0x6cf600, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x6cf5a8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000bc, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000bc, 8) | inferred |
| 40 | 0x6cf5a8 | (unique, 0x100000bc, 8) = copy((const, 0x85e720, 8)) | (unique, 0x100000bc, 8) | (const, 0x85e720, 8) | inferred |
| 41 | 0x6cf5ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6cf5ac | if ((unique, 0x31500, 1)) goto (ram, 0x6cf600, 1) |  | (ram, 0x6cf600, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6cf5bc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000c4, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000c4, 8) | inferred |
| 44 | 0x6cf5bc | (unique, 0x100000c4, 8) = copy((const, 0x85e728, 8)) | (unique, 0x100000c4, 8) | (const, 0x85e728, 8) | inferred |
| 45 | 0x6cf5c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6cf5c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf600, 1) |  | (ram, 0x6cf600, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6cf5d0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000cc, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000cc, 8) | inferred |
| 48 | 0x6cf5d0 | (unique, 0x100000cc, 8) = copy((const, 0x85e730, 8)) | (unique, 0x100000cc, 8) | (const, 0x85e730, 8) | inferred |
| 49 | 0x6cf5d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6cf5d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf65c, 1) |  | (ram, 0x6cf65c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x6cf5e4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x100000d4, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x100000d4, 8) | inferred |
| 52 | 0x6cf5e4 | (unique, 0x100000d4, 8) = copy((const, 0x85e737, 8)) | (unique, 0x100000d4, 8) | (const, 0x85e737, 8) | inferred |
| 53 | 0x6cf5e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6cf5f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 55 | 0x6cf5f8 | (unique, 0x10000086, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000086, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6cf618 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x6cf620 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 58 | 0x6cf624 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x6cf628 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 60 | 0x6cf634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x6cf634 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 62 | 0x6cf634 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x6cf634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6cf634 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 65 | 0x6cf634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x6cf634 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x6cf634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x6cf634 | (register, 0x4000, 1) = copy((unique, 0x10000086, 1)) | (register, 0x4000, 1) | (unique, 0x10000086, 1) | inferred |
| 69 | 0x6cf634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x6cf650 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x6cf658 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 72 | 0x6cf65c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xf4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xf4, 4) | exact |
| 73 | 0x6cf668 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 74 | 0x6cf668 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cf67c, 1) |  | (ram, 0x6cf67c, 1), (unique, 0x1d00, 1) | inferred |
| 75 | 0x6cf66c | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 76 | 0x6cf66c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 77 | 0x6cf66c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 78 | 0x6cf674 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x3005, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x3005, 4) | inferred |
| 79 | 0x6cf678 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6cf678 | if ((unique, 0x31300, 1)) goto (ram, 0x6cf628, 1) |  | (ram, 0x6cf628, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x6cf67c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x57, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x57, 4) | inferred |
| 82 | 0x6cf680 | if ((register, 0x108, 1)) goto (ram, 0x6cf54c, 1) |  | (ram, 0x6cf54c, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf4dc\n0x6cf4f4"]
    BB1["Block 1\n0x6cf4f8\n0x6cf518"]
    BB2["Block 2\n0x6cf51c\n0x6cf52c"]
    BB3["Block 3\n0x6cf530\n0x6cf540"]
    BB4["Block 4\n0x6cf554\n0x6cf634"]
    BB5["Block 5\n0x6cf544\n0x6cf548"]
    BB6["Block 6\n0x6cf560\n0x6cf570"]
    BB7["Block 7\n0x6cf638\n0x6cf658"]
    BB8["Block 8\n0x6cf574\n0x6cf584"]
    BB9["Block 9\n0x6cf588\n0x6cf598"]
    BB10["Block 10\n0x6cf59c\n0x6cf5ac"]
    BB11["Block 11\n0x6cf5b0\n0x6cf5c0"]
    BB12["Block 12\n0x6cf600\n0x6cf620"]
    BB13["Block 13\n0x6cf624\n0x6cf624"]
    BB14["Block 14\n0x6cf5c4\n0x6cf5d4"]
    BB15["Block 15\n0x6cf5d8\n0x6cf634"]
    BB16["Block 16\n0x6cf65c\n0x6cf668"]
    BB17["Block 17\n0x6cf66c\n0x6cf678"]
    BB18["Block 18\n0x6cf628\n0x6cf634"]
    BB19["Block 19\n0x6cf67c\n0x6cf680"]
    BB20["Block 20\n0x6cf628\n0x6cf634"]
    BB21["Block 21\n0x6cf54c\n0x6cf550"]
    BB22["Block 22\n0x6cf628\n0x6cf634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch"| BB22
    BB7 -->|"branch"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch"| BB22
    BB12 -->|"branch"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf4dc | 0x6cf4f4 | 0 | 2 |
| 1 | 0x6cf4f8 | 0x6cf518 | 1 | 2 |
| 2 | 0x6cf51c | 0x6cf52c | 1 | 2 |
| 3 | 0x6cf530 | 0x6cf540 | 1 | 2 |
| 4 | 0x6cf554 | 0x6cf634 | 3 | 0 |
| 5 | 0x6cf544 | 0x6cf548 | 1 | 2 |
| 6 | 0x6cf560 | 0x6cf570 | 1 | 2 |
| 7 | 0x6cf638 | 0x6cf658 | 1 | 2 |
| 8 | 0x6cf574 | 0x6cf584 | 1 | 2 |
| 9 | 0x6cf588 | 0x6cf598 | 1 | 2 |
| 10 | 0x6cf59c | 0x6cf5ac | 1 | 2 |
| 11 | 0x6cf5b0 | 0x6cf5c0 | 1 | 2 |
| 12 | 0x6cf600 | 0x6cf620 | 4 | 2 |
| 13 | 0x6cf624 | 0x6cf624 | 2 | 1 |
| 14 | 0x6cf5c4 | 0x6cf5d4 | 1 | 2 |
| 15 | 0x6cf5d8 | 0x6cf634 | 1 | 0 |
| 16 | 0x6cf65c | 0x6cf668 | 1 | 2 |
| 17 | 0x6cf66c | 0x6cf678 | 1 | 2 |
| 18 | 0x6cf628 | 0x6cf634 | 1 | 0 |
| 19 | 0x6cf67c | 0x6cf680 | 2 | 2 |
| 20 | 0x6cf628 | 0x6cf634 | 1 | 0 |
| 21 | 0x6cf54c | 0x6cf550 | 3 | 1 |
| 22 | 0x6cf628 | 0x6cf634 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf4dc\n0x6cf4f7"]
    BB1["Block 1\n0x6cf4f8\n0x6cf51b"]
    BB2["Block 2\n0x6cf51c\n0x6cf52f"]
    BB3["Block 3\n0x6cf530\n0x6cf543"]
    BB4["Block 4\n0x6cf544\n0x6cf54b"]
    BB5["Block 5\n0x6cf54c\n0x6cf553"]
    BB6["Block 6\n0x6cf554\n0x6cf55f"]
    BB7["Block 7\n0x6cf560\n0x6cf573"]
    BB8["Block 8\n0x6cf574\n0x6cf587"]
    BB9["Block 9\n0x6cf588\n0x6cf59b"]
    BB10["Block 10\n0x6cf59c\n0x6cf5af"]
    BB11["Block 11\n0x6cf5b0\n0x6cf5c3"]
    BB12["Block 12\n0x6cf5c4\n0x6cf5d7"]
    BB13["Block 13\n0x6cf5d8\n0x6cf5ff"]
    BB14["Block 14\n0x6cf600\n0x6cf60b"]
    BB15["Block 15\n0x6cf60c\n0x6cf61f"]
    BB16["Block 16\n0x6cf620\n0x6cf623"]
    BB17["Block 17\n0x6cf624\n0x6cf627"]
    BB18["Block 18\n0x6cf628\n0x6cf637"]
    BB19["Block 19\n0x6cf638\n0x6cf643"]
    BB20["Block 20\n0x6cf644\n0x6cf657"]
    BB21["Block 21\n0x6cf658\n0x6cf65b"]
    BB22["Block 22\n0x6cf65c\n0x6cf66b"]
    BB23["Block 23\n0x6cf66c\n0x6cf67b"]
    BB24["Block 24\n0x6cf67c\n0x6cf683"]
    BB25["Block 25\n0x6cf684\n0x6cf687"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB18
    BB16 -->|"COMPUTED JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"COMPUTED JUMP"| BB18
    BB21 -->|"COMPUTED JUMP"| BB5
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf4dc | 0x6cf4f7 | 7 |
| 1 | 0x6cf4f8 | 0x6cf51b | 9 |
| 2 | 0x6cf51c | 0x6cf52f | 5 |
| 3 | 0x6cf530 | 0x6cf543 | 5 |
| 4 | 0x6cf544 | 0x6cf54b | 2 |
| 5 | 0x6cf54c | 0x6cf553 | 2 |
| 6 | 0x6cf554 | 0x6cf55f | 3 |
| 7 | 0x6cf560 | 0x6cf573 | 5 |
| 8 | 0x6cf574 | 0x6cf587 | 5 |
| 9 | 0x6cf588 | 0x6cf59b | 5 |
| 10 | 0x6cf59c | 0x6cf5af | 5 |
| 11 | 0x6cf5b0 | 0x6cf5c3 | 5 |
| 12 | 0x6cf5c4 | 0x6cf5d7 | 5 |
| 13 | 0x6cf5d8 | 0x6cf5ff | 10 |
| 14 | 0x6cf600 | 0x6cf60b | 3 |
| 15 | 0x6cf60c | 0x6cf61f | 5 |
| 16 | 0x6cf620 | 0x6cf623 | 1 |
| 17 | 0x6cf624 | 0x6cf627 | 1 |
| 18 | 0x6cf628 | 0x6cf637 | 4 |
| 19 | 0x6cf638 | 0x6cf643 | 3 |
| 20 | 0x6cf644 | 0x6cf657 | 5 |
| 21 | 0x6cf658 | 0x6cf65b | 1 |
| 22 | 0x6cf65c | 0x6cf66b | 4 |
| 23 | 0x6cf66c | 0x6cf67b | 4 |
| 24 | 0x6cf67c | 0x6cf683 | 2 |
| 25 | 0x6cf684 | 0x6cf687 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 0 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 19 |
| 5 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| indirect_branch | 4 | 0x6cf620 | None | unknown |  | branchind_only |
| indirect_branch | 7 | 0x6cf658 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBrain | char * |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PedMICanBeCreatedAtThisAttractor["PedMICanBeCreatedAtThisAttractor"]
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> PedMICanBeCreatedAtThisAttractor
    ChooseCivilianOccupation_caller["ChooseCivilianOccupation"]
    ChooseCivilianOccupation_caller --> PedMICanBeCreatedAtThisAttractor
    PedMICanBeCreatedAtThisAttractor_caller["PedMICanBeCreatedAtThisAttractor"]
    PedMICanBeCreatedAtThisAttractor_caller --> PedMICanBeCreatedAtThisAttractor
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x328230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf514` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf528` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf53c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf56c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf580` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf594` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf5a8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf5bc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf5d0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6cf5e4` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451c8` | — | — | DATA | No | Yes |
| `0x32823c` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e470` | — | — | INDIRECTION | No | Yes |
| `0x8e8a10` | — | — | DATA | No | Yes |
| `0x6cd244` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf824` | CPopulation::ChooseCivilianOccupation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

