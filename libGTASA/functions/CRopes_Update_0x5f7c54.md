# Function: `Update`

> **Qualified Name:** `CRopes::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7c54` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x5f7c54` .. `0x5f7d1b` |

## Function Metadata

**Comment:**

Ropes.cpp:56
DWARF DIE: a8db91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7c54
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x5f7d1c | CRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:56
   DWARF DIE: a8db91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRopes::Update(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  if (aRopes[0].RopeType != '\0') {
    CRope::Update(aRopes);
  }
  if (aRopes[1].RopeType != '\0') {
    CRope::Update(aRopes + 1);
  }
  if (aRopes[2].RopeType != '\0') {
    CRope::Update(aRopes + 2);
  }
  if (aRopes[3].RopeType != '\0') {
    CRope::Update(aRopes + 3);
  }
  if (aRopes[4].RopeType != '\0') {
    CRope::Update(aRopes + 4);
  }
  if (aRopes[5].RopeType != '\0') {
    CRope::Update(aRopes + 5);
  }
  if (aRopes[6].RopeType != '\0') {
    CRope::Update(aRopes + 6);
  }
  if (aRopes[7].RopeType != '\0') {
    CRope::Update(aRopes + 7);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7c6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5f7c6c` | **CBRANCH** | `` | `(ram, 0x5f7c7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f7c78` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x10000050, 8)` | Direct function call |
| 3 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f7c78` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f7c78` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f7c7c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f7c80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5f7c80` | **CBRANCH** | `` | `(ram, 0x5f7c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f7c88` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x10000060, 8)` | Direct function call |
| 23 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f7c88` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f7c88` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f7c88` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f7c8c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f7c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x5f7c90` | **CBRANCH** | `` | `(ram, 0x5f7c9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5f7c98` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x10000070, 8)` | Direct function call |
| 44 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f7c98` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f7c98` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f7c98` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f7c9c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f7ca0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x5f7ca0` | **CBRANCH** | `` | `(ram, 0x5f7cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f7ca8` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x10000080, 8)` | Direct function call |
| 65 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f7ca8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f7ca8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f7ca8` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f7cac` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f7cb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x5f7cb4` | **CBRANCH** | `` | `(ram, 0x5f7cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5f7cbc` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x10000090, 8)` | Direct function call |
| 86 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f7cbc` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f7cbc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f7cbc` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5f7cc0` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f7cc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x5f7cc8` | **CBRANCH** | `` | `(ram, 0x5f7cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f7cd4` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 107 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f7cd4` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f7cd4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f7cd4` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f7cd8` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f7ce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x5f7ce0` | **CBRANCH** | `` | `(ram, 0x5f7cf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5f7cec` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 128 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f7cec` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f7cec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f7cec` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f7cf0` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f7cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x5f7cf8` | **CBRANCH** | `` | `(ram, 0x5f7d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5f7d0c` | **CALL** | `` | `(ram, 0x5f7d1c, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 149 | `0x5f7d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f7d0c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 152 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f7d0c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 154 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f7d0c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 156 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f7d0c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 158 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f7d0c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 160 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f7d0c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 162 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f7d0c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 164 | `0x5f7d0c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f7d0c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 166 | `0x5f7d0c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5f7d0c` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5f7d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x5f7d18` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 170 | `0x5f7d18` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 171 | `0x5f7d18` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 172 | `0x5f7d18` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 173 | `0x5f7d18` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 174 | `0x5f7d18` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 175 | `0x5f7d18` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 176 | `0x5f7d18` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f7c54 | — |
| block_1 | BlockNode | B1 | 0x5f7c70 | — |
| block_2 | BlockNode | B2 | 0x5f7c7c | — |
| block_3 | BlockNode | B3 | 0x5f7c84 | — |
| block_4 | BlockNode | B4 | 0x5f7c8c | — |
| block_5 | BlockNode | B5 | 0x5f7c94 | — |
| block_6 | BlockNode | B6 | 0x5f7c9c | — |
| block_7 | BlockNode | B7 | 0x5f7ca4 | — |
| block_8 | BlockNode | B8 | 0x5f7cac | — |
| block_9 | BlockNode | B9 | 0x5f7cb8 | — |
| block_10 | BlockNode | B10 | 0x5f7cc0 | — |
| block_11 | BlockNode | B11 | 0x5f7ccc | — |
| block_12 | BlockNode | B12 | 0x5f7cd8 | — |
| block_13 | BlockNode | B13 | 0x5f7ce4 | — |
| block_14 | BlockNode | B14 | 0x5f7cf0 | — |
| block_15 | BlockNode | B15 | 0x5f7d10 | — |
| block_16 | BlockNode | B16 | 0x5f7cfc | — |
| stmt_0 | StmtNode | assignment | 0x5f7c6c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5f7c6c | 1 |
| expr_3 | ExprNode | None (ram, 0x5f7c7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5f7c78 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x10000050, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f7c78 | 3 |
| expr_7 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f7c78 | 4 |
| expr_9 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7c78 | 5 |
| expr_11 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f7c78 | 6 |
| expr_13 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f7c78 | 7 |
| expr_15 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f7c78 | 8 |
| expr_17 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f7c78 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f7c78 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7c78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f7c7c | 12 |
| expr_25 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f7c7c | 13 |
| expr_27 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f7c7c | 14 |
| expr_29 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f7c7c | 15 |
| expr_31 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7c7c | 16 |
| expr_33 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f7c7c | 17 |
| expr_35 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f7c7c | 18 |
| expr_37 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f7c7c | 19 |
| expr_39 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f7c80 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5f7c80 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f7c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5f7c88 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x10000060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f7c88 | 23 |
| expr_47 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f7c88 | 24 |
| expr_49 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f7c88 | 25 |
| expr_51 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f7c88 | 26 |
| expr_53 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f7c88 | 27 |
| expr_55 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f7c88 | 28 |
| expr_57 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f7c88 | 29 |
| expr_59 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f7c88 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f7c88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f7c88 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | assignment | 0x5f7c8c | 33 |
| expr_67 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f7c8c | 34 |
| expr_69 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f7c8c | 35 |
| expr_71 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f7c8c | 36 |
| expr_73 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f7c8c | 37 |
| expr_75 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f7c8c | 38 |
| expr_77 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f7c8c | 39 |
| expr_79 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f7c8c | 40 |
| expr_81 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f7c90 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5f7c90 | 42 |
| expr_85 | ExprNode | None (ram, 0x5f7c9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5f7c98 | 43 |
| expr_87 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x10000070, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f7c98 | 44 |
| expr_89 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x38, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f7c98 | 45 |
| expr_91 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x38, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f7c98 | 46 |
| expr_93 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x38, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f7c98 | 47 |
| expr_95 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x38, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f7c98 | 48 |
| expr_97 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x38, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f7c98 | 49 |
| expr_99 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x38, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f7c98 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x38, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f7c98 | 51 |
| expr_103 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x38, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f7c98 | 52 |
| expr_105 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f7c98 | 53 |
| expr_107 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_108 | StmtNode | assignment | 0x5f7c9c | 54 |
| expr_109 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f7c9c | 55 |
| expr_111 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f7c9c | 56 |
| expr_113 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f7c9c | 57 |
| expr_115 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f7c9c | 58 |
| expr_117 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f7c9c | 59 |
| expr_119 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f7c9c | 60 |
| expr_121 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f7c9c | 61 |
| expr_123 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f7ca0 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5f7ca0 | 63 |
| expr_127 | ExprNode | None (ram, 0x5f7cac, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5f7ca8 | 64 |
| expr_129 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x10000080, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f7ca8 | 65 |
| expr_131 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f7ca8 | 66 |
| expr_133 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f7ca8 | 67 |
| expr_135 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f7ca8 | 68 |
| expr_137 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f7ca8 | 69 |
| expr_139 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f7ca8 | 70 |
| expr_141 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f7ca8 | 71 |
| expr_143 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f7ca8 | 72 |
| expr_145 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f7ca8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f7ca8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x5f7cac | 75 |
| expr_151 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f7cac | 76 |
| expr_153 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f7cac | 77 |
| expr_155 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f7cac | 78 |
| expr_157 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f7cac | 79 |
| expr_159 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f7cac | 80 |
| expr_161 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f7cac | 81 |
| expr_163 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f7cac | 82 |
| expr_165 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f7cb4 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5f7cb4 | 84 |
| expr_169 | ExprNode | None (ram, 0x5f7cc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5f7cbc | 85 |
| expr_171 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x10000090, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f7cbc | 86 |
| expr_173 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f7cbc | 87 |
| expr_175 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x58, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f7cbc | 88 |
| expr_177 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x58, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7cbc | 89 |
| expr_179 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x58, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7cbc | 90 |
| expr_181 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x58, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f7cbc | 91 |
| expr_183 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x58, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f7cbc | 92 |
| expr_185 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x58, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f7cbc | 93 |
| expr_187 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x58, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f7cbc | 94 |
| expr_189 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f7cbc | 95 |
| expr_191 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_192 | StmtNode | assignment | 0x5f7cc0 | 96 |
| expr_193 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f7cc0 | 97 |
| expr_195 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f7cc0 | 98 |
| expr_197 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f7cc0 | 99 |
| expr_199 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f7cc0 | 100 |
| expr_201 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f7cc0 | 101 |
| expr_203 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f7cc0 | 102 |
| expr_205 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f7cc0 | 103 |
| expr_207 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f7cc8 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5f7cc8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f7cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x5f7cd4 | 106 |
| expr_213 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7cd4 | 107 |
| expr_215 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x6b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f7cd4 | 108 |
| expr_217 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x6b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f7cd4 | 109 |
| expr_219 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x6b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7cd4 | 110 |
| expr_221 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x6b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7cd4 | 111 |
| expr_223 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x6b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f7cd4 | 112 |
| expr_225 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x6b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f7cd4 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x6b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f7cd4 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x6b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f7cd4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f7cd4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_234 | StmtNode | assignment | 0x5f7cd8 | 117 |
| expr_235 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f7cd8 | 118 |
| expr_237 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f7cd8 | 119 |
| expr_239 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f7cd8 | 120 |
| expr_241 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f7cd8 | 121 |
| expr_243 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f7cd8 | 122 |
| expr_245 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f7cd8 | 123 |
| expr_247 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f7cd8 | 124 |
| expr_249 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f7ce0 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x5f7ce0 | 126 |
| expr_253 | ExprNode | None (ram, 0x5f7cf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5f7cec | 127 |
| expr_255 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f7cec | 128 |
| expr_257 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f7cec | 129 |
| expr_259 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x7e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f7cec | 130 |
| expr_261 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x7e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f7cec | 131 |
| expr_263 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x7e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f7cec | 132 |
| expr_265 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x7e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f7cec | 133 |
| expr_267 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x7e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f7cec | 134 |
| expr_269 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x7e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f7cec | 135 |
| expr_271 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x7e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f7cec | 136 |
| expr_273 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f7cec | 137 |
| expr_275 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_276 | StmtNode | assignment | 0x5f7cf0 | 138 |
| expr_277 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f7cf0 | 139 |
| expr_279 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f7cf0 | 140 |
| expr_281 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f7cf0 | 141 |
| expr_283 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f7cf0 | 142 |
| expr_285 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f7cf0 | 143 |
| expr_287 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f7cf0 | 144 |
| expr_289 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f7cf0 | 145 |
| expr_291 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f7cf8 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x5f7cf8 | 147 |
| expr_295 | ExprNode | None (ram, 0x5f7d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5f7d0c | 148 |
| expr_297 | ExprNode | None (ram, 0x5f7d1c, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x5f7d0c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f7d0c | 150 |
| expr_301 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x99, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f7d0c | 151 |
| expr_303 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f7d0c | 152 |
| expr_305 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x99, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f7d0c | 153 |
| expr_307 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f7d0c | 154 |
| expr_309 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x99, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f7d0c | 155 |
| expr_311 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f7d0c | 156 |
| expr_313 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x99, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f7d0c | 157 |
| expr_315 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f7d0c | 158 |
| expr_317 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x99, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f7d0c | 159 |
| expr_319 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f7d0c | 160 |
| expr_321 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x99, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f7d0c | 161 |
| expr_323 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f7d0c | 162 |
| expr_325 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x99, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f7d0c | 163 |
| expr_327 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f7d0c | 164 |
| expr_329 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x99, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f7d0c | 165 |
| expr_331 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f7d0c | 166 |
| expr_333 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f7d0c | 167 |
| expr_335 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_336 | StmtNode | return | 0x5f7d18 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f7d18 | 169 |
| expr_339 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f7d18 | 170 |
| expr_341 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f7d18 | 171 |
| expr_343 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f7d18 | 172 |
| expr_345 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f7d18 | 173 |
| expr_347 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f7d18 | 174 |
| expr_349 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f7d18 | 175 |
| expr_351 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f7d18 | 176 |
| expr_353 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f7c6c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5f7c6c | if ((unique, 0x31500, 1)) goto (ram, 0x5f7c7c, 1) |  | (ram, 0x5f7c7c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5f7c78 | (ram, 0x5f7d1c, 8)((unique, 0x10000050, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x10000050, 8) | inferred |
| 3 | 0x5f7c78 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x1c, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x1c, 4) | inferred |
| 4 | 0x5f7c78 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x1c, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x5f7c78 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x1c, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x1c, 4) | inferred |
| 6 | 0x5f7c78 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x1c, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x1c, 4) | inferred |
| 7 | 0x5f7c78 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x1c, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x1c, 4) | inferred |
| 8 | 0x5f7c78 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x1c, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x1c, 4) | inferred |
| 9 | 0x5f7c78 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x1c, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x1c, 4) | inferred |
| 10 | 0x5f7c78 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x1c, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x1c, 4) | inferred |
| 11 | 0x5f7c78 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 12 | 0x5f7c7c | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 13 | 0x5f7c7c | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 14 | 0x5f7c7c | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 15 | 0x5f7c7c | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 16 | 0x5f7c7c | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 17 | 0x5f7c7c | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 18 | 0x5f7c7c | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 19 | 0x5f7c7c | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 20 | 0x5f7c80 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 21 | 0x5f7c80 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7c8c, 1) |  | (ram, 0x5f7c8c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x5f7c88 | (ram, 0x5f7d1c, 8)((unique, 0x10000060, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x10000060, 8) | inferred |
| 23 | 0x5f7c88 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x2a, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x2a, 4) | inferred |
| 24 | 0x5f7c88 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x2a, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x2a, 4) | inferred |
| 25 | 0x5f7c88 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x2a, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x2a, 4) | inferred |
| 26 | 0x5f7c88 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x2a, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x2a, 4) | inferred |
| 27 | 0x5f7c88 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x2a, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x2a, 4) | inferred |
| 28 | 0x5f7c88 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x2a, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x2a, 4) | inferred |
| 29 | 0x5f7c88 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x2a, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x2a, 4) | inferred |
| 30 | 0x5f7c88 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x2a, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x2a, 4) | inferred |
| 31 | 0x5f7c88 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 32 | 0x5f7c88 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8) | inferred |
| 33 | 0x5f7c8c | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 34 | 0x5f7c8c | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 35 | 0x5f7c8c | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 36 | 0x5f7c8c | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 37 | 0x5f7c8c | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 38 | 0x5f7c8c | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 39 | 0x5f7c8c | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 40 | 0x5f7c8c | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 41 | 0x5f7c90 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 42 | 0x5f7c90 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7c9c, 1) |  | (ram, 0x5f7c9c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x5f7c98 | (ram, 0x5f7d1c, 8)((unique, 0x10000070, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x10000070, 8) | inferred |
| 44 | 0x5f7c98 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x38, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x38, 4) | inferred |
| 45 | 0x5f7c98 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x38, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x38, 4) | inferred |
| 46 | 0x5f7c98 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x38, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x38, 4) | inferred |
| 47 | 0x5f7c98 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x38, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x38, 4) | inferred |
| 48 | 0x5f7c98 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x38, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x38, 4) | inferred |
| 49 | 0x5f7c98 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x38, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x38, 4) | inferred |
| 50 | 0x5f7c98 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x38, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x38, 4) | inferred |
| 51 | 0x5f7c98 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x38, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x38, 4) | inferred |
| 52 | 0x5f7c98 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 53 | 0x5f7c98 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8) | inferred |
| 54 | 0x5f7c9c | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 55 | 0x5f7c9c | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 56 | 0x5f7c9c | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 57 | 0x5f7c9c | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 58 | 0x5f7c9c | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 59 | 0x5f7c9c | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 60 | 0x5f7c9c | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 61 | 0x5f7c9c | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 62 | 0x5f7ca0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 63 | 0x5f7ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7cac, 1) |  | (ram, 0x5f7cac, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x5f7ca8 | (ram, 0x5f7d1c, 8)((unique, 0x10000080, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x10000080, 8) | inferred |
| 65 | 0x5f7ca8 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x46, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x46, 4) | inferred |
| 66 | 0x5f7ca8 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x46, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x46, 4) | inferred |
| 67 | 0x5f7ca8 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x46, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x46, 4) | inferred |
| 68 | 0x5f7ca8 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x46, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x46, 4) | inferred |
| 69 | 0x5f7ca8 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x46, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x46, 4) | inferred |
| 70 | 0x5f7ca8 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x46, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x46, 4) | inferred |
| 71 | 0x5f7ca8 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x46, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x46, 4) | inferred |
| 72 | 0x5f7ca8 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x46, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x46, 4) | inferred |
| 73 | 0x5f7ca8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 74 | 0x5f7ca8 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8) | inferred |
| 75 | 0x5f7cac | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 76 | 0x5f7cac | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 77 | 0x5f7cac | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 78 | 0x5f7cac | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 79 | 0x5f7cac | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 80 | 0x5f7cac | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 81 | 0x5f7cac | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 82 | 0x5f7cac | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 83 | 0x5f7cb4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 84 | 0x5f7cb4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7cc0, 1) |  | (ram, 0x5f7cc0, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x5f7cbc | (ram, 0x5f7d1c, 8)((unique, 0x10000090, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x10000090, 8) | inferred |
| 86 | 0x5f7cbc | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x58, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x58, 4) | inferred |
| 87 | 0x5f7cbc | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x58, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x58, 4) | inferred |
| 88 | 0x5f7cbc | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x58, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x58, 4) | inferred |
| 89 | 0x5f7cbc | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x58, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x58, 4) | inferred |
| 90 | 0x5f7cbc | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x58, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x58, 4) | inferred |
| 91 | 0x5f7cbc | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x58, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x58, 4) | inferred |
| 92 | 0x5f7cbc | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x58, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x58, 4) | inferred |
| 93 | 0x5f7cbc | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x58, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x58, 4) | inferred |
| 94 | 0x5f7cbc | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 95 | 0x5f7cbc | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8) | inferred |
| 96 | 0x5f7cc0 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 97 | 0x5f7cc0 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 98 | 0x5f7cc0 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 99 | 0x5f7cc0 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 100 | 0x5f7cc0 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 101 | 0x5f7cc0 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 102 | 0x5f7cc0 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 103 | 0x5f7cc0 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 104 | 0x5f7cc8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 105 | 0x5f7cc8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7cd8, 1) |  | (ram, 0x5f7cd8, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x5f7cd4 | (ram, 0x5f7d1c, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x100000a0, 8) | inferred |
| 107 | 0x5f7cd4 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x6b, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x6b, 4) | inferred |
| 108 | 0x5f7cd4 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x6b, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x6b, 4) | inferred |
| 109 | 0x5f7cd4 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x6b, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x6b, 4) | inferred |
| 110 | 0x5f7cd4 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x6b, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x6b, 4) | inferred |
| 111 | 0x5f7cd4 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x6b, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x6b, 4) | inferred |
| 112 | 0x5f7cd4 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x6b, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x6b, 4) | inferred |
| 113 | 0x5f7cd4 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x6b, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x6b, 4) | inferred |
| 114 | 0x5f7cd4 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x6b, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x6b, 4) | inferred |
| 115 | 0x5f7cd4 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 116 | 0x5f7cd4 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8) | inferred |
| 117 | 0x5f7cd8 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 118 | 0x5f7cd8 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 119 | 0x5f7cd8 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 120 | 0x5f7cd8 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 121 | 0x5f7cd8 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 122 | 0x5f7cd8 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 123 | 0x5f7cd8 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 124 | 0x5f7cd8 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 125 | 0x5f7ce0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 126 | 0x5f7ce0 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7cf0, 1) |  | (ram, 0x5f7cf0, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x5f7cec | (ram, 0x5f7d1c, 8)((unique, 0x100000b0, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x100000b0, 8) | inferred |
| 128 | 0x5f7cec | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x7e, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x7e, 4) | inferred |
| 129 | 0x5f7cec | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x7e, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x7e, 4) | inferred |
| 130 | 0x5f7cec | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x7e, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x7e, 4) | inferred |
| 131 | 0x5f7cec | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x7e, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x7e, 4) | inferred |
| 132 | 0x5f7cec | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x7e, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x7e, 4) | inferred |
| 133 | 0x5f7cec | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x7e, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x7e, 4) | inferred |
| 134 | 0x5f7cec | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x7e, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x7e, 4) | inferred |
| 135 | 0x5f7cec | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x7e, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x7e, 4) | inferred |
| 136 | 0x5f7cec | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 137 | 0x5f7cec | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8) | inferred |
| 138 | 0x5f7cf0 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 139 | 0x5f7cf0 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 140 | 0x5f7cf0 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 141 | 0x5f7cf0 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 142 | 0x5f7cf0 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 143 | 0x5f7cf0 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 144 | 0x5f7cf0 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 145 | 0x5f7cf0 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 146 | 0x5f7cf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 147 | 0x5f7cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f7d10, 1) |  | (ram, 0x5f7d10, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x5f7d0c | (ram, 0x5f7d1c, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x5f7d1c, 8), (unique, 0x100000c0, 8) | inferred |
| 149 | 0x5f7d0c | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x5f7d0c | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x99, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x99, 4) | inferred |
| 151 | 0x5f7d0c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 152 | 0x5f7d0c | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x99, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x99, 4) | inferred |
| 153 | 0x5f7d0c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 154 | 0x5f7d0c | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x99, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x99, 4) | inferred |
| 155 | 0x5f7d0c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 156 | 0x5f7d0c | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x99, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x99, 4) | inferred |
| 157 | 0x5f7d0c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 158 | 0x5f7d0c | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x99, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x99, 4) | inferred |
| 159 | 0x5f7d0c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 160 | 0x5f7d0c | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x99, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x99, 4) | inferred |
| 161 | 0x5f7d0c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 162 | 0x5f7d0c | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x99, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x99, 4) | inferred |
| 163 | 0x5f7d0c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 164 | 0x5f7d0c | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x99, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x99, 4) | inferred |
| 165 | 0x5f7d0c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 166 | 0x5f7d0c | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 167 | 0x5f7d0c | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 168 | 0x5f7d18 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x5f7d18 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 170 | 0x5f7d18 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 171 | 0x5f7d18 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 172 | 0x5f7d18 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 173 | 0x5f7d18 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 174 | 0x5f7d18 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 175 | 0x5f7d18 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 176 | 0x5f7d18 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7c54\n0x5f7c6c"]
    BB1["Block 1\n0x5f7c70\n0x5f7c78"]
    BB2["Block 2\n0x5f7c7c\n0x5f7c80"]
    BB3["Block 3\n0x5f7c84\n0x5f7c88"]
    BB4["Block 4\n0x5f7c8c\n0x5f7c90"]
    BB5["Block 5\n0x5f7c94\n0x5f7c98"]
    BB6["Block 6\n0x5f7c9c\n0x5f7ca0"]
    BB7["Block 7\n0x5f7ca4\n0x5f7ca8"]
    BB8["Block 8\n0x5f7cac\n0x5f7cb4"]
    BB9["Block 9\n0x5f7cb8\n0x5f7cbc"]
    BB10["Block 10\n0x5f7cc0\n0x5f7cc8"]
    BB11["Block 11\n0x5f7ccc\n0x5f7cd4"]
    BB12["Block 12\n0x5f7cd8\n0x5f7ce0"]
    BB13["Block 13\n0x5f7ce4\n0x5f7cec"]
    BB14["Block 14\n0x5f7cf0\n0x5f7cf8"]
    BB15["Block 15\n0x5f7d10\n0x5f7d18"]
    BB16["Block 16\n0x5f7cfc\n0x5f7d0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7c54 | 0x5f7c6c | 0 | 2 |
| 1 | 0x5f7c70 | 0x5f7c78 | 1 | 1 |
| 2 | 0x5f7c7c | 0x5f7c80 | 2 | 2 |
| 3 | 0x5f7c84 | 0x5f7c88 | 1 | 1 |
| 4 | 0x5f7c8c | 0x5f7c90 | 2 | 2 |
| 5 | 0x5f7c94 | 0x5f7c98 | 1 | 1 |
| 6 | 0x5f7c9c | 0x5f7ca0 | 2 | 2 |
| 7 | 0x5f7ca4 | 0x5f7ca8 | 1 | 1 |
| 8 | 0x5f7cac | 0x5f7cb4 | 2 | 2 |
| 9 | 0x5f7cb8 | 0x5f7cbc | 1 | 1 |
| 10 | 0x5f7cc0 | 0x5f7cc8 | 2 | 2 |
| 11 | 0x5f7ccc | 0x5f7cd4 | 1 | 1 |
| 12 | 0x5f7cd8 | 0x5f7ce0 | 2 | 2 |
| 13 | 0x5f7ce4 | 0x5f7cec | 1 | 1 |
| 14 | 0x5f7cf0 | 0x5f7cf8 | 2 | 2 |
| 15 | 0x5f7d10 | 0x5f7d18 | 1 | 0 |
| 16 | 0x5f7cfc | 0x5f7d0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7c54\n0x5f7c6f"]
    BB1["Block 1\n0x5f7c70\n0x5f7c7b"]
    BB2["Block 2\n0x5f7c7c\n0x5f7c83"]
    BB3["Block 3\n0x5f7c84\n0x5f7c8b"]
    BB4["Block 4\n0x5f7c8c\n0x5f7c93"]
    BB5["Block 5\n0x5f7c94\n0x5f7c9b"]
    BB6["Block 6\n0x5f7c9c\n0x5f7ca3"]
    BB7["Block 7\n0x5f7ca4\n0x5f7cab"]
    BB8["Block 8\n0x5f7cac\n0x5f7cb7"]
    BB9["Block 9\n0x5f7cb8\n0x5f7cbf"]
    BB10["Block 10\n0x5f7cc0\n0x5f7ccb"]
    BB11["Block 11\n0x5f7ccc\n0x5f7cd7"]
    BB12["Block 12\n0x5f7cd8\n0x5f7ce3"]
    BB13["Block 13\n0x5f7ce4\n0x5f7cef"]
    BB14["Block 14\n0x5f7cf0\n0x5f7cfb"]
    BB15["Block 15\n0x5f7cfc\n0x5f7d0f"]
    BB16["Block 16\n0x5f7d10\n0x5f7d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7c54 | 0x5f7c6f | 7 |
| 1 | 0x5f7c70 | 0x5f7c7b | 3 |
| 2 | 0x5f7c7c | 0x5f7c83 | 2 |
| 3 | 0x5f7c84 | 0x5f7c8b | 2 |
| 4 | 0x5f7c8c | 0x5f7c93 | 2 |
| 5 | 0x5f7c94 | 0x5f7c9b | 2 |
| 6 | 0x5f7c9c | 0x5f7ca3 | 2 |
| 7 | 0x5f7ca4 | 0x5f7cab | 2 |
| 8 | 0x5f7cac | 0x5f7cb7 | 3 |
| 9 | 0x5f7cb8 | 0x5f7cbf | 2 |
| 10 | 0x5f7cc0 | 0x5f7ccb | 3 |
| 11 | 0x5f7ccc | 0x5f7cd7 | 3 |
| 12 | 0x5f7cd8 | 0x5f7ce3 | 3 |
| 13 | 0x5f7ce4 | 0x5f7cef | 3 |
| 14 | 0x5f7cf0 | 0x5f7cfb | 3 |
| 15 | 0x5f7cfc | 0x5f7d0f | 5 |
| 16 | 0x5f7d10 | 0x5f7d1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| call_arg | callee: (ram, 0x5f7d1c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRopes` | `0x31e9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7c78` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7c88` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7c98` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7ca8` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7cbc` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7cd4` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7cec` | No | No |  |
| `Update` | `CRope` | `0x5f7d1c` | `0x5f7d0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405a0` | — | — | DATA | No | Yes |
| `0x31e9ec` | CRopes::Update | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879540` | — | — | INDIRECTION | No | Yes |
| `0x8d37b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRopes::Update | CRopes | WRITE | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

