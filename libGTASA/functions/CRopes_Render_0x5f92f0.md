# Function: `Render`

> **Qualified Name:** `CRopes::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f92f0` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x5f92f0` .. `0x5f93b7` |

## Function Metadata

**Comment:**

Ropes.cpp:76
DWARF DIE: a8fd12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f92f0
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x5f93b8 | CRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:76
   DWARF DIE: a8fd12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRopes::Render(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  if (aRopes[0].RopeType != '\0') {
    CRope::Render(aRopes);
  }
  if (aRopes[1].RopeType != '\0') {
    CRope::Render(aRopes + 1);
  }
  if (aRopes[2].RopeType != '\0') {
    CRope::Render(aRopes + 2);
  }
  if (aRopes[3].RopeType != '\0') {
    CRope::Render(aRopes + 3);
  }
  if (aRopes[4].RopeType != '\0') {
    CRope::Render(aRopes + 4);
  }
  if (aRopes[5].RopeType != '\0') {
    CRope::Render(aRopes + 5);
  }
  if (aRopes[6].RopeType != '\0') {
    CRope::Render(aRopes + 6);
  }
  if (aRopes[7].RopeType != '\0') {
    CRope::Render(aRopes + 7);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5f9308` | **CBRANCH** | `` | `(ram, 0x5f9318, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f9314` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x10000050, 8)` | Direct function call |
| 3 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f9314` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f9314` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f9318` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f931c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5f931c` | **CBRANCH** | `` | `(ram, 0x5f9328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f9324` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x10000060, 8)` | Direct function call |
| 23 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f9324` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f9324` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f9324` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f9328` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f932c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x5f932c` | **CBRANCH** | `` | `(ram, 0x5f9338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5f9334` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x10000070, 8)` | Direct function call |
| 44 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f9334` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f9334` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f9334` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f9338` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f933c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x5f933c` | **CBRANCH** | `` | `(ram, 0x5f9348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f9344` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x10000080, 8)` | Direct function call |
| 65 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f9344` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f9344` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f9344` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f9348` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f9350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x5f9350` | **CBRANCH** | `` | `(ram, 0x5f935c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5f9358` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x10000090, 8)` | Direct function call |
| 86 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f9358` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f9358` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f9358` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5f935c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f9364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x5f9364` | **CBRANCH** | `` | `(ram, 0x5f9374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f9370` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 107 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f9370` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f9370` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f9370` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f9374` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f937c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x5f937c` | **CBRANCH** | `` | `(ram, 0x5f938c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5f9388` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 128 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f9388` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f9388` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f9388` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f938c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f9394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x5f9394` | **CBRANCH** | `` | `(ram, 0x5f93ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5f93a8` | **CALL** | `` | `(ram, 0x5f93b8, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 149 | `0x5f93a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f93a8` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 152 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f93a8` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 154 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f93a8` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 156 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f93a8` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 158 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f93a8` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 160 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f93a8` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 162 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f93a8` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 164 | `0x5f93a8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f93a8` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 166 | `0x5f93a8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5f93a8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5f93b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x5f93b4` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 170 | `0x5f93b4` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 171 | `0x5f93b4` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 172 | `0x5f93b4` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 173 | `0x5f93b4` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 174 | `0x5f93b4` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 175 | `0x5f93b4` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 176 | `0x5f93b4` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5f92f0 | — |
| block_1 | BlockNode | B1 | 0x5f930c | — |
| block_2 | BlockNode | B2 | 0x5f9318 | — |
| block_3 | BlockNode | B3 | 0x5f9320 | — |
| block_4 | BlockNode | B4 | 0x5f9328 | — |
| block_5 | BlockNode | B5 | 0x5f9330 | — |
| block_6 | BlockNode | B6 | 0x5f9338 | — |
| block_7 | BlockNode | B7 | 0x5f9340 | — |
| block_8 | BlockNode | B8 | 0x5f9348 | — |
| block_9 | BlockNode | B9 | 0x5f9354 | — |
| block_10 | BlockNode | B10 | 0x5f935c | — |
| block_11 | BlockNode | B11 | 0x5f9368 | — |
| block_12 | BlockNode | B12 | 0x5f9374 | — |
| block_13 | BlockNode | B13 | 0x5f9380 | — |
| block_14 | BlockNode | B14 | 0x5f938c | — |
| block_15 | BlockNode | B15 | 0x5f93ac | — |
| block_16 | BlockNode | B16 | 0x5f9398 | — |
| stmt_0 | StmtNode | assignment | 0x5f9308 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5f9308 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f9318, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5f9314 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x10000050, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9314 | 3 |
| expr_7 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f9314 | 4 |
| expr_9 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f9314 | 5 |
| expr_11 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f9314 | 6 |
| expr_13 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f9314 | 7 |
| expr_15 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9314 | 8 |
| expr_17 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f9314 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9314 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f9314 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f9318 | 12 |
| expr_25 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f9318 | 13 |
| expr_27 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f9318 | 14 |
| expr_29 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f9318 | 15 |
| expr_31 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f9318 | 16 |
| expr_33 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f9318 | 17 |
| expr_35 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f9318 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f9318 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f931c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5f931c | 21 |
| expr_43 | ExprNode | None (ram, 0x5f9328, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5f9324 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x10000060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f9324 | 23 |
| expr_47 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f9324 | 24 |
| expr_49 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f9324 | 25 |
| expr_51 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f9324 | 26 |
| expr_53 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f9324 | 27 |
| expr_55 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f9324 | 28 |
| expr_57 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f9324 | 29 |
| expr_59 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f9324 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f9324 | 31 |
| expr_63 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f9324 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | assignment | 0x5f9328 | 33 |
| expr_67 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f9328 | 34 |
| expr_69 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f9328 | 35 |
| expr_71 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f9328 | 36 |
| expr_73 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f9328 | 37 |
| expr_75 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f9328 | 38 |
| expr_77 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f9328 | 39 |
| expr_79 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f9328 | 40 |
| expr_81 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f932c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5f932c | 42 |
| expr_85 | ExprNode | None (ram, 0x5f9338, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5f9334 | 43 |
| expr_87 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x10000070, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f9334 | 44 |
| expr_89 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x38, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f9334 | 45 |
| expr_91 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x38, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f9334 | 46 |
| expr_93 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x38, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f9334 | 47 |
| expr_95 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x38, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f9334 | 48 |
| expr_97 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x38, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f9334 | 49 |
| expr_99 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x38, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f9334 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x38, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f9334 | 51 |
| expr_103 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x38, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f9334 | 52 |
| expr_105 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f9334 | 53 |
| expr_107 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_108 | StmtNode | assignment | 0x5f9338 | 54 |
| expr_109 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f9338 | 55 |
| expr_111 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f9338 | 56 |
| expr_113 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f9338 | 57 |
| expr_115 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f9338 | 58 |
| expr_117 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f9338 | 59 |
| expr_119 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f9338 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f9338 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f933c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5f933c | 63 |
| expr_127 | ExprNode | None (ram, 0x5f9348, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5f9344 | 64 |
| expr_129 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x10000080, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f9344 | 65 |
| expr_131 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f9344 | 66 |
| expr_133 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f9344 | 67 |
| expr_135 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f9344 | 68 |
| expr_137 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f9344 | 69 |
| expr_139 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f9344 | 70 |
| expr_141 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f9344 | 71 |
| expr_143 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f9344 | 72 |
| expr_145 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f9344 | 73 |
| expr_147 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f9344 | 74 |
| expr_149 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x5f9348 | 75 |
| expr_151 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f9348 | 76 |
| expr_153 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f9348 | 77 |
| expr_155 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f9348 | 78 |
| expr_157 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f9348 | 79 |
| expr_159 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f9348 | 80 |
| expr_161 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f9348 | 81 |
| expr_163 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f9348 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f9350 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5f9350 | 84 |
| expr_169 | ExprNode | None (ram, 0x5f935c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5f9358 | 85 |
| expr_171 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x10000090, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f9358 | 86 |
| expr_173 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f9358 | 87 |
| expr_175 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x58, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f9358 | 88 |
| expr_177 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x58, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f9358 | 89 |
| expr_179 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x58, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f9358 | 90 |
| expr_181 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x58, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f9358 | 91 |
| expr_183 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x58, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f9358 | 92 |
| expr_185 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x58, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f9358 | 93 |
| expr_187 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x58, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f9358 | 94 |
| expr_189 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f9358 | 95 |
| expr_191 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_192 | StmtNode | assignment | 0x5f935c | 96 |
| expr_193 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f935c | 97 |
| expr_195 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f935c | 98 |
| expr_197 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f935c | 99 |
| expr_199 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f935c | 100 |
| expr_201 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f935c | 101 |
| expr_203 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f935c | 102 |
| expr_205 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f935c | 103 |
| expr_207 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f9364 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5f9364 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f9374, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x5f9370 | 106 |
| expr_213 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f9370 | 107 |
| expr_215 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x6b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f9370 | 108 |
| expr_217 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x6b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f9370 | 109 |
| expr_219 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x6b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f9370 | 110 |
| expr_221 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x6b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f9370 | 111 |
| expr_223 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x6b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f9370 | 112 |
| expr_225 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x6b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f9370 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x6b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f9370 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x6b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f9370 | 115 |
| expr_231 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f9370 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_234 | StmtNode | assignment | 0x5f9374 | 117 |
| expr_235 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f9374 | 118 |
| expr_237 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f9374 | 119 |
| expr_239 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f9374 | 120 |
| expr_241 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f9374 | 121 |
| expr_243 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f9374 | 122 |
| expr_245 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f9374 | 123 |
| expr_247 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f9374 | 124 |
| expr_249 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f937c | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x5f937c | 126 |
| expr_253 | ExprNode | None (ram, 0x5f938c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5f9388 | 127 |
| expr_255 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f9388 | 128 |
| expr_257 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f9388 | 129 |
| expr_259 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x7e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f9388 | 130 |
| expr_261 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x7e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f9388 | 131 |
| expr_263 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x7e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f9388 | 132 |
| expr_265 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x7e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f9388 | 133 |
| expr_267 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x7e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f9388 | 134 |
| expr_269 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x7e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f9388 | 135 |
| expr_271 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x7e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f9388 | 136 |
| expr_273 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f9388 | 137 |
| expr_275 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_276 | StmtNode | assignment | 0x5f938c | 138 |
| expr_277 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f938c | 139 |
| expr_279 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f938c | 140 |
| expr_281 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f938c | 141 |
| expr_283 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f938c | 142 |
| expr_285 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f938c | 143 |
| expr_287 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f938c | 144 |
| expr_289 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f938c | 145 |
| expr_291 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f9394 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x5f9394 | 147 |
| expr_295 | ExprNode | None (ram, 0x5f93ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5f93a8 | 148 |
| expr_297 | ExprNode | None (ram, 0x5f93b8, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x5f93a8 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f93a8 | 150 |
| expr_301 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x99, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f93a8 | 151 |
| expr_303 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f93a8 | 152 |
| expr_305 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x99, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f93a8 | 153 |
| expr_307 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f93a8 | 154 |
| expr_309 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x99, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f93a8 | 155 |
| expr_311 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f93a8 | 156 |
| expr_313 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x99, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f93a8 | 157 |
| expr_315 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f93a8 | 158 |
| expr_317 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x99, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f93a8 | 159 |
| expr_319 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f93a8 | 160 |
| expr_321 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x99, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f93a8 | 161 |
| expr_323 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f93a8 | 162 |
| expr_325 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x99, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f93a8 | 163 |
| expr_327 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f93a8 | 164 |
| expr_329 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x99, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f93a8 | 165 |
| expr_331 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f93a8 | 166 |
| expr_333 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f93a8 | 167 |
| expr_335 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_336 | StmtNode | return | 0x5f93b4 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f93b4 | 169 |
| expr_339 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f93b4 | 170 |
| expr_341 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f93b4 | 171 |
| expr_343 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f93b4 | 172 |
| expr_345 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f93b4 | 173 |
| expr_347 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f93b4 | 174 |
| expr_349 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f93b4 | 175 |
| expr_351 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f93b4 | 176 |
| expr_353 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9308 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5f9308 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9318, 1) |  | (ram, 0x5f9318, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5f9314 | (ram, 0x5f93b8, 8)((unique, 0x10000050, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x10000050, 8) | inferred |
| 3 | 0x5f9314 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x1c, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x1c, 4) | inferred |
| 4 | 0x5f9314 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x1c, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x5f9314 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x1c, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x1c, 4) | inferred |
| 6 | 0x5f9314 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x1c, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x1c, 4) | inferred |
| 7 | 0x5f9314 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x1c, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x1c, 4) | inferred |
| 8 | 0x5f9314 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x1c, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x1c, 4) | inferred |
| 9 | 0x5f9314 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x1c, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x1c, 4) | inferred |
| 10 | 0x5f9314 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x1c, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x1c, 4) | inferred |
| 11 | 0x5f9314 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 12 | 0x5f9318 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 13 | 0x5f9318 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 14 | 0x5f9318 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 15 | 0x5f9318 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 16 | 0x5f9318 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 17 | 0x5f9318 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 18 | 0x5f9318 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 19 | 0x5f9318 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 20 | 0x5f931c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 21 | 0x5f931c | if ((unique, 0x31500, 1)) goto (ram, 0x5f9328, 1) |  | (ram, 0x5f9328, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x5f9324 | (ram, 0x5f93b8, 8)((unique, 0x10000060, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x10000060, 8) | inferred |
| 23 | 0x5f9324 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x2a, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x2a, 4) | inferred |
| 24 | 0x5f9324 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x2a, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x2a, 4) | inferred |
| 25 | 0x5f9324 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x2a, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x2a, 4) | inferred |
| 26 | 0x5f9324 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x2a, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x2a, 4) | inferred |
| 27 | 0x5f9324 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x2a, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x2a, 4) | inferred |
| 28 | 0x5f9324 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x2a, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x2a, 4) | inferred |
| 29 | 0x5f9324 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x2a, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x2a, 4) | inferred |
| 30 | 0x5f9324 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x2a, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x2a, 4) | inferred |
| 31 | 0x5f9324 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 32 | 0x5f9324 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x340, 8) | inferred |
| 33 | 0x5f9328 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 34 | 0x5f9328 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 35 | 0x5f9328 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 36 | 0x5f9328 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 37 | 0x5f9328 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 38 | 0x5f9328 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 39 | 0x5f9328 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 40 | 0x5f9328 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 41 | 0x5f932c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 42 | 0x5f932c | if ((unique, 0x31500, 1)) goto (ram, 0x5f9338, 1) |  | (ram, 0x5f9338, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x5f9334 | (ram, 0x5f93b8, 8)((unique, 0x10000070, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x10000070, 8) | inferred |
| 44 | 0x5f9334 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x38, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x38, 4) | inferred |
| 45 | 0x5f9334 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x38, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x38, 4) | inferred |
| 46 | 0x5f9334 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x38, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x38, 4) | inferred |
| 47 | 0x5f9334 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x38, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x38, 4) | inferred |
| 48 | 0x5f9334 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x38, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x38, 4) | inferred |
| 49 | 0x5f9334 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x38, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x38, 4) | inferred |
| 50 | 0x5f9334 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x38, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x38, 4) | inferred |
| 51 | 0x5f9334 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x38, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x38, 4) | inferred |
| 52 | 0x5f9334 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 53 | 0x5f9334 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x340, 8) | inferred |
| 54 | 0x5f9338 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 55 | 0x5f9338 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 56 | 0x5f9338 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 57 | 0x5f9338 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 58 | 0x5f9338 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 59 | 0x5f9338 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 60 | 0x5f9338 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 61 | 0x5f9338 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 62 | 0x5f933c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 63 | 0x5f933c | if ((unique, 0x31500, 1)) goto (ram, 0x5f9348, 1) |  | (ram, 0x5f9348, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x5f9344 | (ram, 0x5f93b8, 8)((unique, 0x10000080, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x10000080, 8) | inferred |
| 65 | 0x5f9344 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x46, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x46, 4) | inferred |
| 66 | 0x5f9344 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x46, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x46, 4) | inferred |
| 67 | 0x5f9344 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x46, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x46, 4) | inferred |
| 68 | 0x5f9344 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x46, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x46, 4) | inferred |
| 69 | 0x5f9344 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x46, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x46, 4) | inferred |
| 70 | 0x5f9344 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x46, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x46, 4) | inferred |
| 71 | 0x5f9344 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x46, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x46, 4) | inferred |
| 72 | 0x5f9344 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x46, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x46, 4) | inferred |
| 73 | 0x5f9344 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 74 | 0x5f9344 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x340, 8) | inferred |
| 75 | 0x5f9348 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 76 | 0x5f9348 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 77 | 0x5f9348 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 78 | 0x5f9348 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 79 | 0x5f9348 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 80 | 0x5f9348 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 81 | 0x5f9348 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 82 | 0x5f9348 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 83 | 0x5f9350 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 84 | 0x5f9350 | if ((unique, 0x31500, 1)) goto (ram, 0x5f935c, 1) |  | (ram, 0x5f935c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x5f9358 | (ram, 0x5f93b8, 8)((unique, 0x10000090, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x10000090, 8) | inferred |
| 86 | 0x5f9358 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x58, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x58, 4) | inferred |
| 87 | 0x5f9358 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x58, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x58, 4) | inferred |
| 88 | 0x5f9358 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x58, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x58, 4) | inferred |
| 89 | 0x5f9358 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x58, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x58, 4) | inferred |
| 90 | 0x5f9358 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x58, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x58, 4) | inferred |
| 91 | 0x5f9358 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x58, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x58, 4) | inferred |
| 92 | 0x5f9358 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x58, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x58, 4) | inferred |
| 93 | 0x5f9358 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x58, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x58, 4) | inferred |
| 94 | 0x5f9358 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 95 | 0x5f9358 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x340, 8) | inferred |
| 96 | 0x5f935c | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 97 | 0x5f935c | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 98 | 0x5f935c | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 99 | 0x5f935c | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 100 | 0x5f935c | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 101 | 0x5f935c | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 102 | 0x5f935c | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 103 | 0x5f935c | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 104 | 0x5f9364 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 105 | 0x5f9364 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9374, 1) |  | (ram, 0x5f9374, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x5f9370 | (ram, 0x5f93b8, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x100000a0, 8) | inferred |
| 107 | 0x5f9370 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x6b, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x6b, 4) | inferred |
| 108 | 0x5f9370 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x6b, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x6b, 4) | inferred |
| 109 | 0x5f9370 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x6b, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x6b, 4) | inferred |
| 110 | 0x5f9370 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x6b, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x6b, 4) | inferred |
| 111 | 0x5f9370 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x6b, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x6b, 4) | inferred |
| 112 | 0x5f9370 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x6b, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x6b, 4) | inferred |
| 113 | 0x5f9370 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x6b, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x6b, 4) | inferred |
| 114 | 0x5f9370 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x6b, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x6b, 4) | inferred |
| 115 | 0x5f9370 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 116 | 0x5f9370 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x340, 8) | inferred |
| 117 | 0x5f9374 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 118 | 0x5f9374 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 119 | 0x5f9374 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 120 | 0x5f9374 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 121 | 0x5f9374 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 122 | 0x5f9374 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 123 | 0x5f9374 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 124 | 0x5f9374 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 125 | 0x5f937c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 126 | 0x5f937c | if ((unique, 0x31500, 1)) goto (ram, 0x5f938c, 1) |  | (ram, 0x5f938c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x5f9388 | (ram, 0x5f93b8, 8)((unique, 0x100000b0, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x100000b0, 8) | inferred |
| 128 | 0x5f9388 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x7e, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x7e, 4) | inferred |
| 129 | 0x5f9388 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x7e, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x7e, 4) | inferred |
| 130 | 0x5f9388 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x7e, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x7e, 4) | inferred |
| 131 | 0x5f9388 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x7e, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x7e, 4) | inferred |
| 132 | 0x5f9388 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x7e, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x7e, 4) | inferred |
| 133 | 0x5f9388 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x7e, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x7e, 4) | inferred |
| 134 | 0x5f9388 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x7e, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x7e, 4) | inferred |
| 135 | 0x5f9388 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x7e, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x7e, 4) | inferred |
| 136 | 0x5f9388 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 137 | 0x5f9388 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x340, 8) | inferred |
| 138 | 0x5f938c | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 139 | 0x5f938c | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 140 | 0x5f938c | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 141 | 0x5f938c | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 142 | 0x5f938c | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 143 | 0x5f938c | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 144 | 0x5f938c | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 145 | 0x5f938c | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 146 | 0x5f9394 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 147 | 0x5f9394 | if ((unique, 0x31500, 1)) goto (ram, 0x5f93ac, 1) |  | (ram, 0x5f93ac, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x5f93a8 | (ram, 0x5f93b8, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x5f93b8, 8), (unique, 0x100000c0, 8) | inferred |
| 149 | 0x5f93a8 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x5f93a8 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x99, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x99, 4) | inferred |
| 151 | 0x5f93a8 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 152 | 0x5f93a8 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x99, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x99, 4) | inferred |
| 153 | 0x5f93a8 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 154 | 0x5f93a8 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x99, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x99, 4) | inferred |
| 155 | 0x5f93a8 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 156 | 0x5f93a8 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x99, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x99, 4) | inferred |
| 157 | 0x5f93a8 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 158 | 0x5f93a8 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x99, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x99, 4) | inferred |
| 159 | 0x5f93a8 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 160 | 0x5f93a8 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x99, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x99, 4) | inferred |
| 161 | 0x5f93a8 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 162 | 0x5f93a8 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x99, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x99, 4) | inferred |
| 163 | 0x5f93a8 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 164 | 0x5f93a8 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x99, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x99, 4) | inferred |
| 165 | 0x5f93a8 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 166 | 0x5f93a8 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 167 | 0x5f93a8 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 168 | 0x5f93b4 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x5f93b4 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 170 | 0x5f93b4 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 171 | 0x5f93b4 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 172 | 0x5f93b4 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 173 | 0x5f93b4 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 174 | 0x5f93b4 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 175 | 0x5f93b4 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 176 | 0x5f93b4 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f92f0\n0x5f9308"]
    BB1["Block 1\n0x5f930c\n0x5f9314"]
    BB2["Block 2\n0x5f9318\n0x5f931c"]
    BB3["Block 3\n0x5f9320\n0x5f9324"]
    BB4["Block 4\n0x5f9328\n0x5f932c"]
    BB5["Block 5\n0x5f9330\n0x5f9334"]
    BB6["Block 6\n0x5f9338\n0x5f933c"]
    BB7["Block 7\n0x5f9340\n0x5f9344"]
    BB8["Block 8\n0x5f9348\n0x5f9350"]
    BB9["Block 9\n0x5f9354\n0x5f9358"]
    BB10["Block 10\n0x5f935c\n0x5f9364"]
    BB11["Block 11\n0x5f9368\n0x5f9370"]
    BB12["Block 12\n0x5f9374\n0x5f937c"]
    BB13["Block 13\n0x5f9380\n0x5f9388"]
    BB14["Block 14\n0x5f938c\n0x5f9394"]
    BB15["Block 15\n0x5f93ac\n0x5f93b4"]
    BB16["Block 16\n0x5f9398\n0x5f93a8"]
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
| 0 | 0x5f92f0 | 0x5f9308 | 0 | 2 |
| 1 | 0x5f930c | 0x5f9314 | 1 | 1 |
| 2 | 0x5f9318 | 0x5f931c | 2 | 2 |
| 3 | 0x5f9320 | 0x5f9324 | 1 | 1 |
| 4 | 0x5f9328 | 0x5f932c | 2 | 2 |
| 5 | 0x5f9330 | 0x5f9334 | 1 | 1 |
| 6 | 0x5f9338 | 0x5f933c | 2 | 2 |
| 7 | 0x5f9340 | 0x5f9344 | 1 | 1 |
| 8 | 0x5f9348 | 0x5f9350 | 2 | 2 |
| 9 | 0x5f9354 | 0x5f9358 | 1 | 1 |
| 10 | 0x5f935c | 0x5f9364 | 2 | 2 |
| 11 | 0x5f9368 | 0x5f9370 | 1 | 1 |
| 12 | 0x5f9374 | 0x5f937c | 2 | 2 |
| 13 | 0x5f9380 | 0x5f9388 | 1 | 1 |
| 14 | 0x5f938c | 0x5f9394 | 2 | 2 |
| 15 | 0x5f93ac | 0x5f93b4 | 1 | 0 |
| 16 | 0x5f9398 | 0x5f93a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f92f0\n0x5f930b"]
    BB1["Block 1\n0x5f930c\n0x5f9317"]
    BB2["Block 2\n0x5f9318\n0x5f931f"]
    BB3["Block 3\n0x5f9320\n0x5f9327"]
    BB4["Block 4\n0x5f9328\n0x5f932f"]
    BB5["Block 5\n0x5f9330\n0x5f9337"]
    BB6["Block 6\n0x5f9338\n0x5f933f"]
    BB7["Block 7\n0x5f9340\n0x5f9347"]
    BB8["Block 8\n0x5f9348\n0x5f9353"]
    BB9["Block 9\n0x5f9354\n0x5f935b"]
    BB10["Block 10\n0x5f935c\n0x5f9367"]
    BB11["Block 11\n0x5f9368\n0x5f9373"]
    BB12["Block 12\n0x5f9374\n0x5f937f"]
    BB13["Block 13\n0x5f9380\n0x5f938b"]
    BB14["Block 14\n0x5f938c\n0x5f9397"]
    BB15["Block 15\n0x5f9398\n0x5f93ab"]
    BB16["Block 16\n0x5f93ac\n0x5f93b7"]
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
| 0 | 0x5f92f0 | 0x5f930b | 7 |
| 1 | 0x5f930c | 0x5f9317 | 3 |
| 2 | 0x5f9318 | 0x5f931f | 2 |
| 3 | 0x5f9320 | 0x5f9327 | 2 |
| 4 | 0x5f9328 | 0x5f932f | 2 |
| 5 | 0x5f9330 | 0x5f9337 | 2 |
| 6 | 0x5f9338 | 0x5f933f | 2 |
| 7 | 0x5f9340 | 0x5f9347 | 2 |
| 8 | 0x5f9348 | 0x5f9353 | 3 |
| 9 | 0x5f9354 | 0x5f935b | 2 |
| 10 | 0x5f935c | 0x5f9367 | 3 |
| 11 | 0x5f9368 | 0x5f9373 | 3 |
| 12 | 0x5f9374 | 0x5f937f | 3 |
| 13 | 0x5f9380 | 0x5f938b | 3 |
| 14 | 0x5f938c | 0x5f9397 | 3 |
| 15 | 0x5f9398 | 0x5f93ab | 5 |
| 16 | 0x5f93ac | 0x5f93b7 | 3 |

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
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| call_arg | callee: (ram, 0x5f93b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CRopes` | `0x325e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9314` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9324` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9334` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9344` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9358` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9370` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f9388` | No | No |  |
| `Render` | `CRope` | `0x5f93b8` | `0x5f93a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fc8` | — | — | DATA | No | Yes |
| `0x325e3c` | CRopes::Render | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879550` | — | — | INDIRECTION | No | Yes |
| `0x8d3818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRopes::Render | CRopes | WRITE | Yes | Yes |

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

