# Function: `GetRidOfAllHudMessages`

> **Qualified Name:** `CHud::GetRidOfAllHudMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c194` |
| **Signature** | `void GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x61c194` .. `0x61c357` |

## Function Metadata

**Comment:**

hud.cpp:406
DWARF DIE: b01719
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c194
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* hud.cpp:406
   DWARF DIE: b01719
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)

{
                    /* Unresolved local var: Int32 Counter@[???]
                       Unresolved local var: Int32 Counter2@[???] */
  m_ZoneNameTimer = 0;
  m_pZoneName = (GxtChar *)0x0;
  m_ZoneState = 0;
  m_pVehicleName = (GxtChar *)0x0;
  m_pVehicleNameToPrint = (GxtChar *)0x0;
  m_VehicleNameTimer = 0;
  m_VehicleFadeTimer = 0;
  m_VehicleState = 0;
  memset(m_Message,0,800);
  if (BigMessageInUse[0] == 0.0) {
    memset(m_BigMessage,0,0x100);
  }
  if ((BigMessageInUse[1] == 0.0) && (bIgnoreMissionTitle == '\0')) {
    memset(m_BigMessage + 1,0,0x100);
  }
  if (BigMessageInUse[2] == 0.0) {
    memset(m_BigMessage + 2,0,0x100);
  }
  if (BigMessageInUse[3] == 0.0) {
    memset(m_BigMessage + 3,0,0x100);
  }
  if ((BigMessageInUse[4] == 0.0) && (bIgnoreMissionTitle == '\0')) {
    memset(m_BigMessage + 4,0,0x100);
  }
  if (BigMessageInUse[5] == 0.0) {
    memset(m_BigMessage + 5,0,0x100);
  }
  if (BigMessageInUse[6] == 0.0) {
    memset(m_BigMessage + 6,0,0x100);
  }
  if (BigMessageInUse[7] == 0.0) {
    memset(m_BigMessage + 7,0,0x100);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c1b4` | **COPY** | `(ram, 0xd20d80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x61c1c4` | **COPY** | `(ram, 0xd1fa48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x61c1d0` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x61c1dc` | **COPY** | `(ram, 0xd20d90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x61c1e8` | **COPY** | `(ram, 0xd20db0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x61c1f4` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x61c200` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x61c20c` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x61c214` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000007c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x61c214` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61c214` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61c214` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61c214` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61c214` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61c214` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61c214` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61c214` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61c214` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61c214` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x61c224` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 27 | `0x61c228` | **CBRANCH** | `` | `(ram, 0x61c240, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x61c23c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 29 | `0x61c23c` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61c23c` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61c23c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x61c240` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x61c244` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e04, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 63 | `0x61c248` | **CBRANCH** | `` | `(ram, 0x61c26c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x61c250` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x61c250` | **CBRANCH** | `` | `(ram, 0x61c26c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x61c268` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 67 | `0x61c268` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61c268` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61c268` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61c268` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61c268` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61c268` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61c268` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61c268` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61c268` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61c268` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x61c268` | **PTRADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x61c26c` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x61c270` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e08, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 102 | `0x61c274` | **CBRANCH** | `` | `(ram, 0x61c290, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x61c28c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000a4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 104 | `0x61c28c` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61c28c` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61c28c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x61c28c` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x61c290` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x61c294` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e0c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 139 | `0x61c298` | **CBRANCH** | `` | `(ram, 0x61c2b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 140 | `0x61c2b0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000b4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 141 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61c2b0` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61c2b0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x61c2b0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x61c2b4` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x61c2b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e10, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 176 | `0x61c2bc` | **CBRANCH** | `` | `(ram, 0x61c2e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 177 | `0x61c2c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x61c2c4` | **CBRANCH** | `` | `(ram, 0x61c2e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x61c2dc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000c4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 180 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61c2dc` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61c2dc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x61c2dc` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x61c2e0` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x61c2e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e14, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 215 | `0x61c2e8` | **CBRANCH** | `` | `(ram, 0x61c304, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 216 | `0x61c300` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 217 | `0x61c300` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61c300` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61c300` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61c300` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61c300` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61c300` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61c300` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61c300` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61c300` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61c300` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x61c300` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x61c304` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x61c308` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e18, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 252 | `0x61c30c` | **CBRANCH** | `` | `(ram, 0x61c328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 253 | `0x61c324` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000e4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 254 | `0x61c324` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61c324` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61c324` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61c324` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61c324` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61c324` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61c324` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61c324` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61c324` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x61c324` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x61c324` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x6, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x61c328` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x61c32c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e1c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 289 | `0x61c330` | **CBRANCH** | `` | `(ram, 0x61c34c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 290 | `0x61c348` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000f4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 291 | `0x61c348` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61c348` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61c348` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61c348` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61c348` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61c348` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61c348` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61c348` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x61c348` | **INDIRECT** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x61c348` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x61c348` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4), (ram, 0xd20e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4), (ram, 0xd20e14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4), (ram, 0xd20e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x61c34c` | **MULTIEQUAL** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x61c354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x61c354` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 327 | `0x61c354` | **COPY** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4)` | Direct copy/assignment of a value |
| 328 | `0x61c354` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 329 | `0x61c354` | **COPY** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 330 | `0x61c354` | **COPY** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4)` | Direct copy/assignment of a value |
| 331 | `0x61c354` | **COPY** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4)` | Direct copy/assignment of a value |
| 332 | `0x61c354` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 333 | `0x61c354` | **COPY** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8)` | Direct copy/assignment of a value |
| 334 | `0x61c354` | **COPY** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4)` | Direct copy/assignment of a value |
| 335 | `0x61c354` | **COPY** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4)` | Direct copy/assignment of a value |
| 336 | `0x61c354` | **COPY** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4)` | Direct copy/assignment of a value |
| 337 | `0x61c354` | **COPY** | `(ram, 0xd20e0c, 4)` | `(ram, 0xd20e0c, 4)` | Direct copy/assignment of a value |
| 338 | `0x61c354` | **COPY** | `(ram, 0xd20e10, 4)` | `(ram, 0xd20e10, 4)` | Direct copy/assignment of a value |
| 339 | `0x61c354` | **COPY** | `(ram, 0xd20e14, 4)` | `(ram, 0xd20e14, 4)` | Direct copy/assignment of a value |
| 340 | `0x61c354` | **COPY** | `(ram, 0xd20e18, 4)` | `(ram, 0xd20e18, 4)` | Direct copy/assignment of a value |
| 341 | `0x61c354` | **COPY** | `(ram, 0xd20e1c, 4)` | `(ram, 0xd20e1c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 131 | 243 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c194 | — |
| block_1 | BlockNode | B1 | 0x61c22c | — |
| block_2 | BlockNode | B2 | 0x61c240 | — |
| block_3 | BlockNode | B3 | 0x61c24c | — |
| block_4 | BlockNode | B4 | 0x61c254 | — |
| block_5 | BlockNode | B5 | 0x61c26c | — |
| block_6 | BlockNode | B6 | 0x61c278 | — |
| block_7 | BlockNode | B7 | 0x61c290 | — |
| block_8 | BlockNode | B8 | 0x61c29c | — |
| block_9 | BlockNode | B9 | 0x61c2b4 | — |
| block_10 | BlockNode | B10 | 0x61c2c0 | — |
| block_11 | BlockNode | B11 | 0x61c2c8 | — |
| block_12 | BlockNode | B12 | 0x61c2e0 | — |
| block_13 | BlockNode | B13 | 0x61c2ec | — |
| block_14 | BlockNode | B14 | 0x61c304 | — |
| block_15 | BlockNode | B15 | 0x61c310 | — |
| block_16 | BlockNode | B16 | 0x61c328 | — |
| block_17 | BlockNode | B17 | 0x61c334 | — |
| block_18 | BlockNode | B18 | 0x61c34c | — |
| stmt_0 | StmtNode | assignment | 0x61c1b4 | 0 |
| expr_1 | ExprNode | (ram, 0xd20d80, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61c1c4 | 1 |
| expr_3 | ExprNode | (ram, 0xd1fa48, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c1d0 | 2 |
| expr_5 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c1dc | 3 |
| expr_7 | ExprNode | (ram, 0xd20d90, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61c1e8 | 4 |
| expr_9 | ExprNode | (ram, 0xd20db0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c1f4 | 5 |
| expr_11 | ExprNode | (ram, 0xd20da0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61c200 | 6 |
| expr_13 | ExprNode | (ram, 0xd20da4, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c20c | 7 |
| expr_15 | ExprNode | (ram, 0xd20da8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x61c214 | 8 |
| expr_17 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000007c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x61c214 | 9 |
| expr_19 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61c214 | 10 |
| expr_21 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c214 | 11 |
| expr_23 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c214 | 12 |
| expr_25 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c214 | 13 |
| expr_27 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61c214 | 14 |
| expr_29 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c214 | 15 |
| expr_31 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c214 | 16 |
| expr_33 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61c214 | 17 |
| expr_35 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61c214 | 18 |
| expr_37 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61c214 | 19 |
| expr_39 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61c214 | 20 |
| expr_41 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61c214 | 21 |
| expr_43 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61c214 | 22 |
| expr_45 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61c214 | 23 |
| expr_47 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61c214 | 24 |
| expr_49 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61c214 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xd1fa60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61c224 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (ram, 0xd20e00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x61c228 | 27 |
| expr_55 | ExprNode | None (ram, 0x61c240, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | call | 0x61c23c | 28 |
| expr_57 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x61c23c | 29 |
| expr_59 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x6b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61c23c | 30 |
| expr_61 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61c23c | 31 |
| expr_63 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x6b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61c23c | 32 |
| expr_65 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61c23c | 33 |
| expr_67 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61c23c | 34 |
| expr_69 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61c23c | 35 |
| expr_71 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x6b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61c23c | 36 |
| expr_73 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x6b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61c23c | 37 |
| expr_75 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61c23c | 38 |
| expr_77 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61c23c | 39 |
| expr_79 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61c23c | 40 |
| expr_81 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61c23c | 41 |
| expr_83 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61c23c | 42 |
| expr_85 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61c23c | 43 |
| expr_87 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61c23c | 44 |
| expr_89 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61c23c | 45 |
| expr_91 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x61c240 | 46 |
| expr_93 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x61c240 | 47 |
| expr_95 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61c240 | 48 |
| expr_97 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61c240 | 49 |
| expr_99 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x61c240 | 50 |
| expr_101 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61c240 | 51 |
| expr_103 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61c240 | 52 |
| expr_105 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61c240 | 53 |
| expr_107 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x61c240 | 54 |
| expr_109 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61c240 | 55 |
| expr_111 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61c240 | 56 |
| expr_113 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61c240 | 57 |
| expr_115 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61c240 | 58 |
| expr_117 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61c240 | 59 |
| expr_119 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61c240 | 60 |
| expr_121 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61c240 | 61 |
| expr_123 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61c244 | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (ram, 0xd20e04, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x61c248 | 63 |
| expr_127 | ExprNode | None (ram, 0x61c26c, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x61c250 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x61c250 | 65 |
| expr_131 | ExprNode | None (ram, 0x61c26c, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x61c268 | 66 |
| expr_133 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x61c268 | 67 |
| expr_135 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x93, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61c268 | 68 |
| expr_137 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61c268 | 69 |
| expr_139 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61c268 | 70 |
| expr_141 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61c268 | 71 |
| expr_143 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61c268 | 72 |
| expr_145 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61c268 | 73 |
| expr_147 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61c268 | 74 |
| expr_149 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61c268 | 75 |
| expr_151 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x93, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61c268 | 76 |
| expr_153 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x93, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61c268 | 77 |
| expr_155 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61c268 | 78 |
| expr_157 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0x93, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61c268 | 79 |
| expr_159 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61c268 | 80 |
| expr_161 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61c268 | 81 |
| expr_163 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0x93, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61c268 | 82 |
| expr_165 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61c268 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x61c268 | 84 |
| expr_169 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x61c26c | 85 |
| expr_171 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x61c26c | 86 |
| expr_173 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61c26c | 87 |
| expr_175 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61c26c | 88 |
| expr_177 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61c26c | 89 |
| expr_179 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61c26c | 90 |
| expr_181 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61c26c | 91 |
| expr_183 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61c26c | 92 |
| expr_185 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61c26c | 93 |
| expr_187 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61c26c | 94 |
| expr_189 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61c26c | 95 |
| expr_191 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61c26c | 96 |
| expr_193 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61c26c | 97 |
| expr_195 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61c26c | 98 |
| expr_197 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61c26c | 99 |
| expr_199 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61c26c | 100 |
| expr_201 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61c270 | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (ram, 0xd20e08, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x61c274 | 102 |
| expr_205 | ExprNode | None (ram, 0x61c290, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | call | 0x61c28c | 103 |
| expr_207 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000a4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x61c28c | 104 |
| expr_209 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0xb7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61c28c | 105 |
| expr_211 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0xb7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61c28c | 106 |
| expr_213 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61c28c | 107 |
| expr_215 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61c28c | 108 |
| expr_217 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xb7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61c28c | 109 |
| expr_219 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xb7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61c28c | 110 |
| expr_221 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xb7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61c28c | 111 |
| expr_223 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61c28c | 112 |
| expr_225 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61c28c | 113 |
| expr_227 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61c28c | 114 |
| expr_229 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61c28c | 115 |
| expr_231 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61c28c | 116 |
| expr_233 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61c28c | 117 |
| expr_235 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61c28c | 118 |
| expr_237 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0xb7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61c28c | 119 |
| expr_239 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61c28c | 120 |
| expr_241 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x61c28c | 121 |
| expr_243 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x61c290 | 122 |
| expr_245 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x61c290 | 123 |
| expr_247 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61c290 | 124 |
| expr_249 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61c290 | 125 |
| expr_251 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x61c290 | 126 |
| expr_253 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61c290 | 127 |
| expr_255 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61c290 | 128 |
| expr_257 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61c290 | 129 |
| expr_259 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x61c290 | 130 |
| expr_261 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61c290 | 131 |
| expr_263 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61c290 | 132 |
| expr_265 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61c290 | 133 |
| expr_267 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61c290 | 134 |
| expr_269 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61c290 | 135 |
| expr_271 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61c290 | 136 |
| expr_273 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61c290 | 137 |
| expr_275 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61c294 | 138 |
| expr_277 | ExprNode | (register, 0x101, 1) (ram, 0xd20e0c, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x61c298 | 139 |
| expr_279 | ExprNode | None (ram, 0x61c2b4, 1), (register, 0x101, 1) | — | — |
| stmt_280 | StmtNode | call | 0x61c2b0 | 140 |
| expr_281 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000b4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x61c2b0 | 141 |
| expr_283 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0xdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61c2b0 | 142 |
| expr_285 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0xdb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61c2b0 | 143 |
| expr_287 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61c2b0 | 144 |
| expr_289 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61c2b0 | 145 |
| expr_291 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xdb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61c2b0 | 146 |
| expr_293 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61c2b0 | 147 |
| expr_295 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xdb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61c2b0 | 148 |
| expr_297 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xdb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61c2b0 | 149 |
| expr_299 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xdb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61c2b0 | 150 |
| expr_301 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0xdb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61c2b0 | 151 |
| expr_303 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0xdb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61c2b0 | 152 |
| expr_305 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0xdb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61c2b0 | 153 |
| expr_307 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0xdb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61c2b0 | 154 |
| expr_309 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0xdb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61c2b0 | 155 |
| expr_311 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0xdb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61c2b0 | 156 |
| expr_313 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0xdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61c2b0 | 157 |
| expr_315 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x61c2b0 | 158 |
| expr_317 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | assignment | 0x61c2b4 | 159 |
| expr_319 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x61c2b4 | 160 |
| expr_321 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61c2b4 | 161 |
| expr_323 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61c2b4 | 162 |
| expr_325 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x61c2b4 | 163 |
| expr_327 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61c2b4 | 164 |
| expr_329 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61c2b4 | 165 |
| expr_331 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61c2b4 | 166 |
| expr_333 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x61c2b4 | 167 |
| expr_335 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61c2b4 | 168 |
| expr_337 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61c2b4 | 169 |
| expr_339 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61c2b4 | 170 |
| expr_341 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61c2b4 | 171 |
| expr_343 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61c2b4 | 172 |
| expr_345 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61c2b4 | 173 |
| expr_347 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61c2b4 | 174 |
| expr_349 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61c2b8 | 175 |
| expr_351 | ExprNode | (register, 0x101, 1) (ram, 0xd20e10, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x61c2bc | 176 |
| expr_353 | ExprNode | None (ram, 0x61c2e0, 1), (register, 0x101, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x61c2c4 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x61c2c4 | 178 |
| expr_357 | ExprNode | None (ram, 0x61c2e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | call | 0x61c2dc | 179 |
| expr_359 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000c4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_360 | StmtNode | assignment | 0x61c2dc | 180 |
| expr_361 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x103, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61c2dc | 181 |
| expr_363 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x103, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61c2dc | 182 |
| expr_365 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x103, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61c2dc | 183 |
| expr_367 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x103, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61c2dc | 184 |
| expr_369 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x103, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61c2dc | 185 |
| expr_371 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x103, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61c2dc | 186 |
| expr_373 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x103, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61c2dc | 187 |
| expr_375 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x103, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61c2dc | 188 |
| expr_377 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x103, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61c2dc | 189 |
| expr_379 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x103, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61c2dc | 190 |
| expr_381 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x103, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61c2dc | 191 |
| expr_383 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0x103, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61c2dc | 192 |
| expr_385 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0x103, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61c2dc | 193 |
| expr_387 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0x103, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61c2dc | 194 |
| expr_389 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0x103, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61c2dc | 195 |
| expr_391 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0x103, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61c2dc | 196 |
| expr_393 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x61c2dc | 197 |
| expr_395 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_396 | StmtNode | assignment | 0x61c2e0 | 198 |
| expr_397 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x61c2e0 | 199 |
| expr_399 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61c2e0 | 200 |
| expr_401 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61c2e0 | 201 |
| expr_403 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x61c2e0 | 202 |
| expr_405 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61c2e0 | 203 |
| expr_407 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61c2e0 | 204 |
| expr_409 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61c2e0 | 205 |
| expr_411 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x61c2e0 | 206 |
| expr_413 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61c2e0 | 207 |
| expr_415 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61c2e0 | 208 |
| expr_417 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61c2e0 | 209 |
| expr_419 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61c2e0 | 210 |
| expr_421 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61c2e0 | 211 |
| expr_423 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61c2e0 | 212 |
| expr_425 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61c2e0 | 213 |
| expr_427 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61c2e4 | 214 |
| expr_429 | ExprNode | (register, 0x101, 1) (ram, 0xd20e14, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x61c2e8 | 215 |
| expr_431 | ExprNode | None (ram, 0x61c304, 1), (register, 0x101, 1) | — | — |
| stmt_432 | StmtNode | call | 0x61c300 | 216 |
| expr_433 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x61c300 | 217 |
| expr_435 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x127, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61c300 | 218 |
| expr_437 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x127, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61c300 | 219 |
| expr_439 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x127, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61c300 | 220 |
| expr_441 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x127, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61c300 | 221 |
| expr_443 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x127, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61c300 | 222 |
| expr_445 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x127, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61c300 | 223 |
| expr_447 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x127, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61c300 | 224 |
| expr_449 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x127, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61c300 | 225 |
| expr_451 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x127, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61c300 | 226 |
| expr_453 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x127, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61c300 | 227 |
| expr_455 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x127, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61c300 | 228 |
| expr_457 | ExprNode | (ram, 0xd20e0c, 4) (ram, 0xd20e0c, 4), (const, 0x127, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61c300 | 229 |
| expr_459 | ExprNode | (ram, 0xd20e10, 4) (ram, 0xd20e10, 4), (const, 0x127, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61c300 | 230 |
| expr_461 | ExprNode | (ram, 0xd20e14, 4) (ram, 0xd20e14, 4), (const, 0x127, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61c300 | 231 |
| expr_463 | ExprNode | (ram, 0xd20e18, 4) (ram, 0xd20e18, 4), (const, 0x127, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61c300 | 232 |
| expr_465 | ExprNode | (ram, 0xd20e1c, 4) (ram, 0xd20e1c, 4), (const, 0x127, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61c300 | 233 |
| expr_467 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x61c300 | 234 |
| expr_469 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_470 | StmtNode | assignment | 0x61c304 | 235 |
| expr_471 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x61c304 | 236 |
| expr_473 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x61c304 | 237 |
| expr_475 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x61c304 | 238 |
| expr_477 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x61c304 | 239 |
| expr_479 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c1b4 | (ram, 0xd20d80, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d80, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x61c1c4 | (ram, 0xd1fa48, 8) = copy((const, 0x0, 8)) | (ram, 0xd1fa48, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x61c1d0 | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x61c1dc | (ram, 0xd20d90, 8) = copy((const, 0x0, 8)) | (ram, 0xd20d90, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x61c1e8 | (ram, 0xd20db0, 8) = copy((const, 0x0, 8)) | (ram, 0xd20db0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x61c1f4 | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x61c200 | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x61c20c | (ram, 0xd20da8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x61c214 | (ram, 0x31fff0, 8)((unique, 0x1000007c, 8), (const, 0x0, 4), (const, 0x320, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000007c, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x61c214 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x4b, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x4b, 4) | inferred |
| 10 | 0x61c214 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x4b, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x4b, 4) | inferred |
| 11 | 0x61c214 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x4b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x61c214 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x4b, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x4b, 4) | inferred |
| 13 | 0x61c214 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x4b, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x4b, 4) | inferred |
| 14 | 0x61c214 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x4b, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x4b, 4) | inferred |
| 15 | 0x61c214 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x4b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x61c214 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x4b, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x4b, 4) | inferred |
| 17 | 0x61c214 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x4b, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x61c214 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x4b, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x61c214 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x4b, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x61c214 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x4b, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x61c214 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x4b, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x61c214 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x4b, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x61c214 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x4b, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x61c214 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x4b, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x61c214 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa60, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xd1fa60, 8) | inferred |
| 26 | 0x61c224 | (register, 0x101, 1) = float_equal((ram, 0xd20e00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x61c228 | if ((register, 0x101, 1)) goto (ram, 0x61c240, 1) |  | (ram, 0x61c240, 1), (register, 0x101, 1) | inferred |
| 28 | 0x61c23c | (ram, 0x31fff0, 8)((unique, 0x10000084, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (cons... | inferred |
| 29 | 0x61c23c | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x6b, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x6b, 4) | inferred |
| 30 | 0x61c23c | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x6b, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x6b, 4) | inferred |
| 31 | 0x61c23c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x6b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x6b, 4) | inferred |
| 32 | 0x61c23c | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x6b, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x6b, 4) | inferred |
| 33 | 0x61c23c | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x6b, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x61c23c | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x6b, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x6b, 4) | inferred |
| 35 | 0x61c23c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x6b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x6b, 4) | inferred |
| 36 | 0x61c23c | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x6b, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x6b, 4) | inferred |
| 37 | 0x61c23c | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x6b, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x6b, 4) | inferred |
| 38 | 0x61c23c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x6b, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x6b, 4) | inferred |
| 39 | 0x61c23c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x6b, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x6b, 4) | inferred |
| 40 | 0x61c23c | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x6b, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x61c23c | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x6b, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x6b, 4) | inferred |
| 42 | 0x61c23c | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x6b, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x61c23c | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x6b, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x6b, 4) | inferred |
| 44 | 0x61c23c | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x6b, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x61c23c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 46 | 0x61c240 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 47 | 0x61c240 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 48 | 0x61c240 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 49 | 0x61c240 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 50 | 0x61c240 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 51 | 0x61c240 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 52 | 0x61c240 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 53 | 0x61c240 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 54 | 0x61c240 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 55 | 0x61c240 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 56 | 0x61c240 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 57 | 0x61c240 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 58 | 0x61c240 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 59 | 0x61c240 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 60 | 0x61c240 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 61 | 0x61c240 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 62 | 0x61c244 | (register, 0x101, 1) = float_equal((ram, 0xd20e04, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e04, 4), (const, 0x0, 4) | inferred |
| 63 | 0x61c248 | if ((register, 0x101, 1)) goto (ram, 0x61c26c, 1) |  | (ram, 0x61c26c, 1), (register, 0x101, 1) | inferred |
| 64 | 0x61c250 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 65 | 0x61c250 | if ((unique, 0x31300, 1)) goto (ram, 0x61c26c, 1) |  | (ram, 0x61c26c, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x61c268 | (ram, 0x31fff0, 8)((unique, 0x10000094, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (cons... | inferred |
| 67 | 0x61c268 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x93, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x93, 4) | inferred |
| 68 | 0x61c268 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x93, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x93, 4) | inferred |
| 69 | 0x61c268 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x93, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x93, 4) | inferred |
| 70 | 0x61c268 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x93, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x93, 4) | inferred |
| 71 | 0x61c268 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x93, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x93, 4) | inferred |
| 72 | 0x61c268 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x93, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x93, 4) | inferred |
| 73 | 0x61c268 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x93, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x93, 4) | inferred |
| 74 | 0x61c268 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x93, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x93, 4) | inferred |
| 75 | 0x61c268 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x93, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x93, 4) | inferred |
| 76 | 0x61c268 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x93, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x93, 4) | inferred |
| 77 | 0x61c268 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x93, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x93, 4) | inferred |
| 78 | 0x61c268 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x93, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x93, 4) | inferred |
| 79 | 0x61c268 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x93, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x93, 4) | inferred |
| 80 | 0x61c268 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x93, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x93, 4) | inferred |
| 81 | 0x61c268 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x93, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x93, 4) | inferred |
| 82 | 0x61c268 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x93, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x93, 4) | inferred |
| 83 | 0x61c268 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 84 | 0x61c268 | (unique, 0x10000094, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 85 | 0x61c26c | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 86 | 0x61c26c | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 87 | 0x61c26c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 88 | 0x61c26c | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 89 | 0x61c26c | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 90 | 0x61c26c | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 91 | 0x61c26c | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 92 | 0x61c26c | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 93 | 0x61c26c | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 94 | 0x61c26c | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 95 | 0x61c26c | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 96 | 0x61c26c | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 97 | 0x61c26c | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 98 | 0x61c26c | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 99 | 0x61c26c | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 100 | 0x61c26c | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 101 | 0x61c270 | (register, 0x101, 1) = float_equal((ram, 0xd20e08, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e08, 4), (const, 0x0, 4) | inferred |
| 102 | 0x61c274 | if ((register, 0x101, 1)) goto (ram, 0x61c290, 1) |  | (ram, 0x61c290, 1), (register, 0x101, 1) | inferred |
| 103 | 0x61c28c | (ram, 0x31fff0, 8)((unique, 0x100000a4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000a4, 8), (const, 0x0, 4), (cons... | inferred |
| 104 | 0x61c28c | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0xb7, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0xb7, 4) | inferred |
| 105 | 0x61c28c | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0xb7, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0xb7, 4) | inferred |
| 106 | 0x61c28c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xb7, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xb7, 4) | inferred |
| 107 | 0x61c28c | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xb7, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xb7, 4) | inferred |
| 108 | 0x61c28c | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xb7, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xb7, 4) | inferred |
| 109 | 0x61c28c | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xb7, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xb7, 4) | inferred |
| 110 | 0x61c28c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xb7, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xb7, 4) | inferred |
| 111 | 0x61c28c | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xb7, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xb7, 4) | inferred |
| 112 | 0x61c28c | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xb7, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xb7, 4) | inferred |
| 113 | 0x61c28c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0xb7, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x61c28c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0xb7, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0xb7, 4) | inferred |
| 115 | 0x61c28c | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0xb7, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0xb7, 4) | inferred |
| 116 | 0x61c28c | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0xb7, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0xb7, 4) | inferred |
| 117 | 0x61c28c | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0xb7, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0xb7, 4) | inferred |
| 118 | 0x61c28c | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0xb7, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0xb7, 4) | inferred |
| 119 | 0x61c28c | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0xb7, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0xb7, 4) | inferred |
| 120 | 0x61c28c | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 121 | 0x61c28c | (unique, 0x100000a4, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 122 | 0x61c290 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 123 | 0x61c290 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 124 | 0x61c290 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 125 | 0x61c290 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 126 | 0x61c290 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 127 | 0x61c290 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 128 | 0x61c290 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 129 | 0x61c290 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 130 | 0x61c290 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 131 | 0x61c290 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 132 | 0x61c290 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 133 | 0x61c290 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 134 | 0x61c290 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 135 | 0x61c290 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 136 | 0x61c290 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 137 | 0x61c290 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 138 | 0x61c294 | (register, 0x101, 1) = float_equal((ram, 0xd20e0c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e0c, 4), (const, 0x0, 4) | inferred |
| 139 | 0x61c298 | if ((register, 0x101, 1)) goto (ram, 0x61c2b4, 1) |  | (ram, 0x61c2b4, 1), (register, 0x101, 1) | inferred |
| 140 | 0x61c2b0 | (ram, 0x31fff0, 8)((unique, 0x100000b4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000b4, 8), (const, 0x0, 4), (cons... | inferred |
| 141 | 0x61c2b0 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0xdb, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0xdb, 4) | inferred |
| 142 | 0x61c2b0 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0xdb, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0xdb, 4) | inferred |
| 143 | 0x61c2b0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xdb, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xdb, 4) | inferred |
| 144 | 0x61c2b0 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xdb, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xdb, 4) | inferred |
| 145 | 0x61c2b0 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xdb, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xdb, 4) | inferred |
| 146 | 0x61c2b0 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xdb, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xdb, 4) | inferred |
| 147 | 0x61c2b0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xdb, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xdb, 4) | inferred |
| 148 | 0x61c2b0 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xdb, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xdb, 4) | inferred |
| 149 | 0x61c2b0 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xdb, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xdb, 4) | inferred |
| 150 | 0x61c2b0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0xdb, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0xdb, 4) | inferred |
| 151 | 0x61c2b0 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0xdb, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0xdb, 4) | inferred |
| 152 | 0x61c2b0 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0xdb, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0xdb, 4) | inferred |
| 153 | 0x61c2b0 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0xdb, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0xdb, 4) | inferred |
| 154 | 0x61c2b0 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0xdb, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0xdb, 4) | inferred |
| 155 | 0x61c2b0 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0xdb, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0xdb, 4) | inferred |
| 156 | 0x61c2b0 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0xdb, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0xdb, 4) | inferred |
| 157 | 0x61c2b0 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 158 | 0x61c2b0 | (unique, 0x100000b4, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x100, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x100, 8) | inferred |
| 159 | 0x61c2b4 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 160 | 0x61c2b4 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 161 | 0x61c2b4 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 162 | 0x61c2b4 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 163 | 0x61c2b4 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 164 | 0x61c2b4 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 165 | 0x61c2b4 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 166 | 0x61c2b4 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 167 | 0x61c2b4 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 168 | 0x61c2b4 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 169 | 0x61c2b4 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 170 | 0x61c2b4 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 171 | 0x61c2b4 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 172 | 0x61c2b4 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 173 | 0x61c2b4 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 174 | 0x61c2b4 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 175 | 0x61c2b8 | (register, 0x101, 1) = float_equal((ram, 0xd20e10, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e10, 4), (const, 0x0, 4) | inferred |
| 176 | 0x61c2bc | if ((register, 0x101, 1)) goto (ram, 0x61c2e0, 1) |  | (ram, 0x61c2e0, 1), (register, 0x101, 1) | inferred |
| 177 | 0x61c2c4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 178 | 0x61c2c4 | if ((unique, 0x31300, 1)) goto (ram, 0x61c2e0, 1) |  | (ram, 0x61c2e0, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x61c2dc | (ram, 0x31fff0, 8)((unique, 0x100000c4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000c4, 8), (const, 0x0, 4), (cons... | inferred |
| 180 | 0x61c2dc | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x103, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x103, 4) | inferred |
| 181 | 0x61c2dc | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x103, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x103, 4) | inferred |
| 182 | 0x61c2dc | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x103, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x103, 4) | inferred |
| 183 | 0x61c2dc | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x103, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x103, 4) | inferred |
| 184 | 0x61c2dc | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x103, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x103, 4) | inferred |
| 185 | 0x61c2dc | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x103, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x103, 4) | inferred |
| 186 | 0x61c2dc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x103, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x103, 4) | inferred |
| 187 | 0x61c2dc | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x103, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x103, 4) | inferred |
| 188 | 0x61c2dc | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x103, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x103, 4) | inferred |
| 189 | 0x61c2dc | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x103, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x103, 4) | inferred |
| 190 | 0x61c2dc | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x103, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x103, 4) | inferred |
| 191 | 0x61c2dc | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x103, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x103, 4) | inferred |
| 192 | 0x61c2dc | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x103, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x103, 4) | inferred |
| 193 | 0x61c2dc | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x103, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x103, 4) | inferred |
| 194 | 0x61c2dc | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x103, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x103, 4) | inferred |
| 195 | 0x61c2dc | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x103, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x103, 4) | inferred |
| 196 | 0x61c2dc | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 197 | 0x61c2dc | (unique, 0x100000c4, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 198 | 0x61c2e0 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 199 | 0x61c2e0 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 200 | 0x61c2e0 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 201 | 0x61c2e0 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 202 | 0x61c2e0 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 203 | 0x61c2e0 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 204 | 0x61c2e0 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 205 | 0x61c2e0 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 206 | 0x61c2e0 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 207 | 0x61c2e0 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 208 | 0x61c2e0 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 209 | 0x61c2e0 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 210 | 0x61c2e0 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 211 | 0x61c2e0 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 212 | 0x61c2e0 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 213 | 0x61c2e0 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 214 | 0x61c2e4 | (register, 0x101, 1) = float_equal((ram, 0xd20e14, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e14, 4), (const, 0x0, 4) | inferred |
| 215 | 0x61c2e8 | if ((register, 0x101, 1)) goto (ram, 0x61c304, 1) |  | (ram, 0x61c304, 1), (register, 0x101, 1) | inferred |
| 216 | 0x61c300 | (ram, 0x31fff0, 8)((unique, 0x100000d4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (cons... | inferred |
| 217 | 0x61c300 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x127, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x127, 4) | inferred |
| 218 | 0x61c300 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x127, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x127, 4) | inferred |
| 219 | 0x61c300 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x127, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x127, 4) | inferred |
| 220 | 0x61c300 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x127, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x127, 4) | inferred |
| 221 | 0x61c300 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x127, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x127, 4) | inferred |
| 222 | 0x61c300 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x127, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x127, 4) | inferred |
| 223 | 0x61c300 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x127, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x127, 4) | inferred |
| 224 | 0x61c300 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x127, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x127, 4) | inferred |
| 225 | 0x61c300 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x127, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x127, 4) | inferred |
| 226 | 0x61c300 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x127, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x127, 4) | inferred |
| 227 | 0x61c300 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x127, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x127, 4) | inferred |
| 228 | 0x61c300 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x127, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x127, 4) | inferred |
| 229 | 0x61c300 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x127, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x127, 4) | inferred |
| 230 | 0x61c300 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x127, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x127, 4) | inferred |
| 231 | 0x61c300 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x127, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x127, 4) | inferred |
| 232 | 0x61c300 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x127, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x127, 4) | inferred |
| 233 | 0x61c300 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 234 | 0x61c300 | (unique, 0x100000d4, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 235 | 0x61c304 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 236 | 0x61c304 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 237 | 0x61c304 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 238 | 0x61c304 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 239 | 0x61c304 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 240 | 0x61c304 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 241 | 0x61c304 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 242 | 0x61c304 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 243 | 0x61c304 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 244 | 0x61c304 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 245 | 0x61c304 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 246 | 0x61c304 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 247 | 0x61c304 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 248 | 0x61c304 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 249 | 0x61c304 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 250 | 0x61c304 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 251 | 0x61c308 | (register, 0x101, 1) = float_equal((ram, 0xd20e18, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e18, 4), (const, 0x0, 4) | inferred |
| 252 | 0x61c30c | if ((register, 0x101, 1)) goto (ram, 0x61c328, 1) |  | (ram, 0x61c328, 1), (register, 0x101, 1) | inferred |
| 253 | 0x61c324 | (ram, 0x31fff0, 8)((unique, 0x100000e4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000e4, 8), (const, 0x0, 4), (cons... | inferred |
| 254 | 0x61c324 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x14b, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x14b, 4) | inferred |
| 255 | 0x61c324 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x14b, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x14b, 4) | inferred |
| 256 | 0x61c324 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x14b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x14b, 4) | inferred |
| 257 | 0x61c324 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x14b, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x14b, 4) | inferred |
| 258 | 0x61c324 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x14b, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x14b, 4) | inferred |
| 259 | 0x61c324 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x14b, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x14b, 4) | inferred |
| 260 | 0x61c324 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x14b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x14b, 4) | inferred |
| 261 | 0x61c324 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x14b, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x14b, 4) | inferred |
| 262 | 0x61c324 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x14b, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x14b, 4) | inferred |
| 263 | 0x61c324 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x14b, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x14b, 4) | inferred |
| 264 | 0x61c324 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x14b, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x14b, 4) | inferred |
| 265 | 0x61c324 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x14b, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x14b, 4) | inferred |
| 266 | 0x61c324 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x14b, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x14b, 4) | inferred |
| 267 | 0x61c324 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x14b, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x14b, 4) | inferred |
| 268 | 0x61c324 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x14b, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x14b, 4) | inferred |
| 269 | 0x61c324 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x14b, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x14b, 4) | inferred |
| 270 | 0x61c324 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 271 | 0x61c324 | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x6, 8), (const, 0x100, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x6, 8), (const, 0x100, 8) | inferred |
| 272 | 0x61c328 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 273 | 0x61c328 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 274 | 0x61c328 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 275 | 0x61c328 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 276 | 0x61c328 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 277 | 0x61c328 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 278 | 0x61c328 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 279 | 0x61c328 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 280 | 0x61c328 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 281 | 0x61c328 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 282 | 0x61c328 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 283 | 0x61c328 | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 284 | 0x61c328 | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 285 | 0x61c328 | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 286 | 0x61c328 | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 287 | 0x61c328 | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 288 | 0x61c32c | (register, 0x101, 1) = float_equal((ram, 0xd20e1c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e1c, 4), (const, 0x0, 4) | inferred |
| 289 | 0x61c330 | if ((register, 0x101, 1)) goto (ram, 0x61c34c, 1) |  | (ram, 0x61c34c, 1), (register, 0x101, 1) | inferred |
| 290 | 0x61c348 | (ram, 0x31fff0, 8)((unique, 0x100000f4, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000f4, 8), (const, 0x0, 4), (cons... | inferred |
| 291 | 0x61c348 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x16f, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x16f, 4) | inferred |
| 292 | 0x61c348 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x16f, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x16f, 4) | inferred |
| 293 | 0x61c348 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x16f, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x16f, 4) | inferred |
| 294 | 0x61c348 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x16f, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x16f, 4) | inferred |
| 295 | 0x61c348 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x16f, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x16f, 4) | inferred |
| 296 | 0x61c348 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x16f, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x16f, 4) | inferred |
| 297 | 0x61c348 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x16f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x16f, 4) | inferred |
| 298 | 0x61c348 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x16f, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x16f, 4) | inferred |
| 299 | 0x61c348 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x16f, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x16f, 4) | inferred |
| 300 | 0x61c348 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x16f, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x16f, 4) | inferred |
| 301 | 0x61c348 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x16f, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x16f, 4) | inferred |
| 302 | 0x61c348 | (ram, 0xd20e0c, 4) = indirect((ram, 0xd20e0c, 4), (const, 0x16f, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (const, 0x16f, 4) | inferred |
| 303 | 0x61c348 | (ram, 0xd20e10, 4) = indirect((ram, 0xd20e10, 4), (const, 0x16f, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (const, 0x16f, 4) | inferred |
| 304 | 0x61c348 | (ram, 0xd20e14, 4) = indirect((ram, 0xd20e14, 4), (const, 0x16f, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (const, 0x16f, 4) | inferred |
| 305 | 0x61c348 | (ram, 0xd20e18, 4) = indirect((ram, 0xd20e18, 4), (const, 0x16f, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (const, 0x16f, 4) | inferred |
| 306 | 0x61c348 | (ram, 0xd20e1c, 4) = indirect((ram, 0xd20e1c, 4), (const, 0x16f, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (const, 0x16f, 4) | inferred |
| 307 | 0x61c348 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 308 | 0x61c348 | (unique, 0x100000f4, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x7, 8), (const, 0x100, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x7, 8), (const, 0x100, 8) | inferred |
| 309 | 0x61c34c | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 310 | 0x61c34c | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 311 | 0x61c34c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 312 | 0x61c34c | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 313 | 0x61c34c | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 314 | 0x61c34c | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 315 | 0x61c34c | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 316 | 0x61c34c | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 317 | 0x61c34c | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 318 | 0x61c34c | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 319 | 0x61c34c | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 320 | 0x61c34c | (ram, 0xd20e0c, 4) = phi((ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4), (ram, 0xd20e0c, 4) | inferred |
| 321 | 0x61c34c | (ram, 0xd20e10, 4) = phi((ram, 0xd20e10, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4), (ram, 0xd20e10, 4) | inferred |
| 322 | 0x61c34c | (ram, 0xd20e14, 4) = phi((ram, 0xd20e14, 4), (ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4), (ram, 0xd20e14, 4) | inferred |
| 323 | 0x61c34c | (ram, 0xd20e18, 4) = phi((ram, 0xd20e18, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4), (ram, 0xd20e18, 4) | inferred |
| 324 | 0x61c34c | (ram, 0xd20e1c, 4) = phi((ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4), (ram, 0xd20e1c, 4) | inferred |
| 325 | 0x61c354 | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x61c354 | (ram, 0xd1fa48, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8) | inferred |
| 327 | 0x61c354 | (ram, 0xd20d80, 4) = copy((ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4) | inferred |
| 328 | 0x61c354 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 329 | 0x61c354 | (ram, 0xd20d90, 8) = copy((ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8) | inferred |
| 330 | 0x61c354 | (ram, 0xd20da0, 4) = copy((ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4) | inferred |
| 331 | 0x61c354 | (ram, 0xd20da4, 4) = copy((ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4) | inferred |
| 332 | 0x61c354 | (ram, 0xd20da8, 4) = copy((ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4) | inferred |
| 333 | 0x61c354 | (ram, 0xd20db0, 8) = copy((ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8) | inferred |
| 334 | 0x61c354 | (ram, 0xd20e00, 4) = copy((ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4) | inferred |
| 335 | 0x61c354 | (ram, 0xd20e04, 4) = copy((ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4) | inferred |
| 336 | 0x61c354 | (ram, 0xd20e08, 4) = copy((ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4) | inferred |
| 337 | 0x61c354 | (ram, 0xd20e0c, 4) = copy((ram, 0xd20e0c, 4)) | (ram, 0xd20e0c, 4) | (ram, 0xd20e0c, 4) | inferred |
| 338 | 0x61c354 | (ram, 0xd20e10, 4) = copy((ram, 0xd20e10, 4)) | (ram, 0xd20e10, 4) | (ram, 0xd20e10, 4) | inferred |
| 339 | 0x61c354 | (ram, 0xd20e14, 4) = copy((ram, 0xd20e14, 4)) | (ram, 0xd20e14, 4) | (ram, 0xd20e14, 4) | inferred |
| 340 | 0x61c354 | (ram, 0xd20e18, 4) = copy((ram, 0xd20e18, 4)) | (ram, 0xd20e18, 4) | (ram, 0xd20e18, 4) | inferred |
| 341 | 0x61c354 | (ram, 0xd20e1c, 4) = copy((ram, 0xd20e1c, 4)) | (ram, 0xd20e1c, 4) | (ram, 0xd20e1c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x61c194\n0x61c228"]
    BB1["Block 1\n0x61c22c\n0x61c23c"]
    BB2["Block 2\n0x61c240\n0x61c248"]
    BB3["Block 3\n0x61c24c\n0x61c250"]
    BB4["Block 4\n0x61c254\n0x61c268"]
    BB5["Block 5\n0x61c26c\n0x61c274"]
    BB6["Block 6\n0x61c278\n0x61c28c"]
    BB7["Block 7\n0x61c290\n0x61c298"]
    BB8["Block 8\n0x61c29c\n0x61c2b0"]
    BB9["Block 9\n0x61c2b4\n0x61c2bc"]
    BB10["Block 10\n0x61c2c0\n0x61c2c4"]
    BB11["Block 11\n0x61c2c8\n0x61c2dc"]
    BB12["Block 12\n0x61c2e0\n0x61c2e8"]
    BB13["Block 13\n0x61c2ec\n0x61c300"]
    BB14["Block 14\n0x61c304\n0x61c30c"]
    BB15["Block 15\n0x61c310\n0x61c324"]
    BB16["Block 16\n0x61c328\n0x61c330"]
    BB17["Block 17\n0x61c334\n0x61c348"]
    BB18["Block 18\n0x61c34c\n0x61c354"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c194 | 0x61c228 | 0 | 2 |
| 1 | 0x61c22c | 0x61c23c | 1 | 1 |
| 2 | 0x61c240 | 0x61c248 | 2 | 2 |
| 3 | 0x61c24c | 0x61c250 | 1 | 2 |
| 4 | 0x61c254 | 0x61c268 | 1 | 1 |
| 5 | 0x61c26c | 0x61c274 | 3 | 2 |
| 6 | 0x61c278 | 0x61c28c | 1 | 1 |
| 7 | 0x61c290 | 0x61c298 | 2 | 2 |
| 8 | 0x61c29c | 0x61c2b0 | 1 | 1 |
| 9 | 0x61c2b4 | 0x61c2bc | 2 | 2 |
| 10 | 0x61c2c0 | 0x61c2c4 | 1 | 2 |
| 11 | 0x61c2c8 | 0x61c2dc | 1 | 1 |
| 12 | 0x61c2e0 | 0x61c2e8 | 3 | 2 |
| 13 | 0x61c2ec | 0x61c300 | 1 | 1 |
| 14 | 0x61c304 | 0x61c30c | 2 | 2 |
| 15 | 0x61c310 | 0x61c324 | 1 | 1 |
| 16 | 0x61c328 | 0x61c330 | 2 | 2 |
| 17 | 0x61c334 | 0x61c348 | 1 | 1 |
| 18 | 0x61c34c | 0x61c354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x61c194\n0x61c22b"]
    BB1["Block 1\n0x61c22c\n0x61c23f"]
    BB2["Block 2\n0x61c240\n0x61c24b"]
    BB3["Block 3\n0x61c24c\n0x61c253"]
    BB4["Block 4\n0x61c254\n0x61c26b"]
    BB5["Block 5\n0x61c26c\n0x61c277"]
    BB6["Block 6\n0x61c278\n0x61c28f"]
    BB7["Block 7\n0x61c290\n0x61c29b"]
    BB8["Block 8\n0x61c29c\n0x61c2b3"]
    BB9["Block 9\n0x61c2b4\n0x61c2bf"]
    BB10["Block 10\n0x61c2c0\n0x61c2c7"]
    BB11["Block 11\n0x61c2c8\n0x61c2df"]
    BB12["Block 12\n0x61c2e0\n0x61c2eb"]
    BB13["Block 13\n0x61c2ec\n0x61c303"]
    BB14["Block 14\n0x61c304\n0x61c30f"]
    BB15["Block 15\n0x61c310\n0x61c327"]
    BB16["Block 16\n0x61c328\n0x61c333"]
    BB17["Block 17\n0x61c334\n0x61c34b"]
    BB18["Block 18\n0x61c34c\n0x61c357"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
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
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c194 | 0x61c22b | 38 |
| 1 | 0x61c22c | 0x61c23f | 5 |
| 2 | 0x61c240 | 0x61c24b | 3 |
| 3 | 0x61c24c | 0x61c253 | 2 |
| 4 | 0x61c254 | 0x61c26b | 6 |
| 5 | 0x61c26c | 0x61c277 | 3 |
| 6 | 0x61c278 | 0x61c28f | 6 |
| 7 | 0x61c290 | 0x61c29b | 3 |
| 8 | 0x61c29c | 0x61c2b3 | 6 |
| 9 | 0x61c2b4 | 0x61c2bf | 3 |
| 10 | 0x61c2c0 | 0x61c2c7 | 2 |
| 11 | 0x61c2c8 | 0x61c2df | 6 |
| 12 | 0x61c2e0 | 0x61c2eb | 3 |
| 13 | 0x61c2ec | 0x61c303 | 6 |
| 14 | 0x61c304 | 0x61c30f | 3 |
| 15 | 0x61c310 | 0x61c327 | 6 |
| 16 | 0x61c328 | 0x61c333 | 3 |
| 17 | 0x61c334 | 0x61c34b | 6 |
| 18 | 0x61c34c | 0x61c357 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRidOfAllHudMessages["GetRidOfAllHudMessages"]
    GetRidOfAllHudMessages_caller["GetRidOfAllHudMessages"]
    GetRidOfAllHudMessages_caller --> GetRidOfAllHudMessages
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
    memset_callee["memset"]
    GetRidOfAllHudMessages -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRidOfAllHudMessages` | `CHud` | `0x31ac90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c214` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c23c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c268` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c28c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c2b0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c2dc` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c300` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c324` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c348` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6f8` | — | — | DATA | No | Yes |
| `0x31ac9c` | CHud::GetRidOfAllHudMessages | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a0f8` | — | — | INDIRECTION | No | Yes |
| `0x8d6a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHud::GetRidOfAllHudMessages | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

